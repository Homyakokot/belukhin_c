#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *file = fopen("test.txt", "w");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    char str[] = "D&D";
    char c = 'a';
    int i = 67;
    fprintf(file, "%s %c %d\n", str, c, i);
    fclose(file);
    file = fopen("test.txt", "r");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    char read_str[10];
    char read_c;
    int read_i;
    if (fscanf(file, "%s %c %d", read_str, &read_c, &read_i) == 3) {
        printf("Read from file: %s %c %d\n", read_str, read_c, read_i);
    }
    fclose(file);
}