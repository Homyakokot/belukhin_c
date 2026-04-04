#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *file = fopen("test.txt", "w");
    if (file == NULL) {
        perror("Error");
        return 1;
    }
    putc('D', file);
    putc('&', file);
    putc('D', file);
    fclose(file);
    file = fopen("test.txt", "r");
    if (file == NULL) {
        perror("Error");
        return 1;
    }
    printf("In file:\n");
    int ch;
    while ((ch = getc(file)) != EOF) {
        putchar(ch);
    }
    fclose(file);
    printf("\nFile closed\n");
}