#include <stdio.h>
#include <stdlib.h>

struct Person {
    char name[50];
    int age;
};

int main(void) {
    struct Person people[] = {
        {"Lol", 48},
        {"Kek", 3},
        {"Oleg", 17}
    };
    int count = sizeof(people) / sizeof(people[0]);

    FILE *file = fopen("people.bin", "wb");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    size_t written = fwrite(people, sizeof(struct Person), count, file);
    if (written != count) {
        printf("Error\n");
        fclose(file);
        return 1;
    }
    fclose(file);
    file = fopen("people.bin", "rb");
    if (file == NULL) {
        printf("Error\n");
        return 1;
    }
    struct Person read_people[3];
    size_t read = fread(read_people, sizeof(struct Person), count, file);
    if (read != count) {
        printf("Error\n");
        fclose(file);
        return 1;
    }
    fclose(file);
    printf("People from file:\n");
    for (int i = 0; i < count; i++) {
        printf("%d: Name: %s, Age: %d\n", i + 1, read_people[i].name, read_people[i].age);
    }
}