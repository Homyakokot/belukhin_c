#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Person {
    char name[50];
    int age;
};

void clear_input_buffer() {
    int c;
    while ((c = fgetc(stdin)) != '\n' && c != EOF);  // Читаем до конца строки
}

void input_person(struct Person *p) {
    clear_input_buffer();

    printf("Enter name: ");
    if (fgets(p->name, sizeof(p->name), stdin) == NULL) {
        printf("Input error\n");
        return;
    }
    p->name[strcspn(p->name, "\n")] = '\0';

    printf("Enter age: ");
    if (scanf("%d", &(p->age)) != 1) {
        printf("Input error\n");
        clear_input_buffer();  
    }
}
void save_to_file(struct Person *people, int count) {
    FILE *file = fopen("people.bin", "ab");
    if (file == NULL) {
        printf("Error opening file for writing\n");
        return;
    }

    size_t written = fwrite(people, sizeof(struct Person), count, file);
    if (written != count) {
        printf("Error writing to file\n");
    } else {
        printf("%d record(s) saved successfully.\n", count);
    }

    fclose(file);
}

void load_from_file(void) {
    FILE *file = fopen("people.bin", "rb");
    if (file == NULL) {
        printf("Error opening file for reading\n");
        return;
    }

    struct Person p;
    int count = 0;

    printf("\nRecords from file:\n");
    while (fread(&p, sizeof(struct Person), 1, file) == 1) {
        printf("%d: Name: %s, Age: %d\n", ++count, p.name, p.age);
    }

    if (count == 0) {
        printf("File is empty.\n");
    }

    fclose(file);
}

int main(void) {
    int n = 0;
    int com; 

    while(n == 0) {
        printf("\nChoose a command\n");
        printf("Add person and save\t1\n");
        printf("Load from file\t\t2\n");
        printf("Exit\t\t\t0\n");

        if (scanf("%d", &com) != 1) {
            printf("Invalid input\n");
            clear_input_buffer();
            continue;
        }

        switch(com) {
            case 1: {
                struct Person new_person;
                input_person(&new_person);
                save_to_file(&new_person, 1);
                break;
            }
            case 2:
                load_from_file();
                break;
            case 0:
                n++;
                break;
            default:
                printf("Unknown command\n");
                break;
        }
        clear_input_buffer();
    }

    return 0;
}