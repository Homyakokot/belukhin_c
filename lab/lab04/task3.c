#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *file = fopen("test.txt", "w");
    if (file == NULL) {
        perror("Error");
        return 1;
    }
    fputs("I love cats\n", file);
    fputs("D&D is cool\n", file);

    fclose(file);

    file = fopen("test.txt", "r");
    if (file == NULL) {
        perror("Error");
        return 1;
    }

    char str[100];

    printf("File content:\n");
    while (fgets(str, sizeof(str), file) != NULL) {
        printf("%s", str);
    }
    fclose(file);

    printf("File closed\n");

}