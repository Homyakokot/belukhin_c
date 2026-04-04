#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *file = fopen("test.txt", "a+");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }

    fputs("Lalala text DnD Cats", file);
    if (fseek(file, 0, SEEK_SET) != 0) {
        printf("Error\n");
        fclose(file);
        return 1;
    }
    if (fseek(file, 0, SEEK_END) != 0) {
        printf("Error\n");
        fclose(file);
        return 1;
    }
    long size = ftell(file);
    if (size == -1) {
        printf("Error\n");
        fclose(file);
        return 1;
    }
    printf("File size: %ld bytes\n", size);
    fclose(file);
}