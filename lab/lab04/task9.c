#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *file = fopen("test.txt", "w");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    fputs("0123456789ABCDEFGHIJ", file);
    fclose(file);
    file = fopen("test.txt", "r");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    if (fseek(file, 5, SEEK_SET) != 0) {
        printf("Error\n");
        fclose(file);
        return 1;
    }
    printf("Data from position 5:\n");
    int ch;
    while ((ch = getc(file)) != EOF) {
        putchar(ch);
    }
    fclose(file);
}