#include <stdio.h>
#include <stdlib.h>

struct Person {
    char name[50];
    int age;
};

int main(void) {
    struct Person p = {"Oleg", 17};
    FILE *file = fopen("person.bin", "wb");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    size_t written = fwrite(&p, sizeof(struct Person), 1, file);
    if (written != 1) {
        printf("Error\n");
        fclose(file);
        return 1;
    }
    fclose(file);
    file = fopen("person.bin", "rb");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    struct Person read_p;
    size_t read = fread(&read_p, sizeof(struct Person), 1, file);
    if (read != 1) {
        printf("Error\n");
        fclose(file);
        return 1;
    }
    fclose(file);
    printf("Name: %s, Age: %d\n", read_p.name, read_p.age);

}