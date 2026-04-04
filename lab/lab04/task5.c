#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char str[100];
    printf("Enter: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Error\n");
        return 1;
    }
    FILE *file = fopen("test.txt", "w");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    if (fputs(str, file) == EOF) {
        printf("Error\n");
        fclose(file);
        return 1;
    }
    fclose(file);
    file = fopen("test.txt", "r");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    printf("File content:\n");
    char s[100];
    while (fgets(s, sizeof(s), file) != NULL) {
        printf("%s", s);
    }
    fclose(file);
}