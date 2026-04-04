#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *file = fopen("test.txt", "w");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    fputs("Line 1\nLine 2\nLine 3\n", file);
    fclose(file);

    file = fopen("test.txt", "r");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }

    int ch;
    printf("Reading file character by character:\n");

    while ((ch = getc(file)) != EOF) {
        putchar(ch);
    }
    if (feof(file)) {
        printf("\nEnd.\n");
    } else if (ferror(file)) {
        printf("\nError\n");
        clearerr(file);
    }

    fclose(file);
}