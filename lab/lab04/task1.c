#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *file = fopen("test.txt", "w");
    if (file == NULL) {
        perror("Error");
        return 1;
    }
    fclose(file);
    printf("File closed");
}