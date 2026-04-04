#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct Person {
    char name[100];
    int age;
    float height;
    int birth_year;
} Person;

Person *people = NULL;
int count = 0;

void clear_input_buffer() {
    int c;
    while ((c = fgetc(stdin)) != '\n' && c != EOF);
}

int is_valid_name(const char *str) {
    if (str[0] == '\0') return 0;
    while (*str) {
        if (!isalpha((unsigned char)*str) && *str != ' ') return 0;
        str++;
    }
    return 1;
}

void add() {
    people = (Person*)realloc(people, (count + 1) * sizeof(Person));
    if (people == NULL) {
        printf("Memory allocation error\n");
        return;
    }

    Person *p = &people[count];

    printf("Name: ");
    if (fgets(p->name, sizeof(p->name), stdin) == NULL) {
        printf("Input error\n");
        return;
    }
    p->name[strcspn(p->name, "\n")] = '\0';

    while (!is_valid_name(p->name)) {
        printf("Name must contain only letters. Try again: ");
        if (fgets(p->name, sizeof(p->name), stdin) == NULL) return;
        p->name[strcspn(p->name, "\n")] = '\0';
    }

    printf("Age: ");
    while (scanf("%d", &p->age) != 1 || p->age <= 0) {
        printf("Invalid age. Enter a positive number: ");
        clear_input_buffer();
    }

    printf("Height: ");
    while (scanf("%f", &p->height) != 1 || p->height <= 0) {
        printf("Invalid height. Enter a positive number: ");
        clear_input_buffer();
    }

    printf("Birth year: ");
    while (scanf("%d", &p->birth_year) != 1) {
        printf("Invalid year. Enter an integer: ");
        clear_input_buffer();
    }

    count++;
    printf("Record added.\n");
}

void list() {
    if (count == 0) {
        printf("No data\n\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        printf("%s | %d | %.2f | %d\n",
               people[i].name,
               people[i].age,
               people[i].height,
               people[i].birth_year);
    }
    printf("\n");
}

void sort_n() {
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (strcmp(people[j].name, people[j + 1].name) > 0) {
                Person temp = people[j];
                people[j] = people[j + 1];
                people[j + 1] = temp;
            }
        }
    }
}

void sort_a() {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (people[i].age > people[j].age) {
                Person temp = people[i];
                people[i] = people[j];
                people[j] = temp;
            }
        }
    }
}

void stat() {
    if (count == 0) {
        printf("No data\n");
        return;
    }
    
    int sum_age = 0;
    float max_height = people[0].height;
    
    for (int i = 0; i < count; i++) {
        sum_age += people[i].age;
        if (people[i].height > max_height)
            max_height = people[i].height;
    }
    
    float avg_age = (float)sum_age / count;
    
    printf("Average age: %.2f\n", avg_age);
    printf("Max height: %.2f\n\n", max_height);
}

void search_n() {
    char name[100];
    
    clear_input_buffer();
    
    printf("Name to search: ");
    if (fgets(name, sizeof(name), stdin) == NULL) return;
    name[strcspn(name, "\n")] = '\0';

    int found = 0;
    
    for (int i = 0; i < count; i++) {
        if (strcmp(people[i].name, name) == 0) {
            printf("Found: %s Age: %d Height: %.2f Born: %d\n",
                   people[i].name,
                   people[i].age,
                   people[i].height,
                   people[i].birth_year);
            found = 1;
            break;
        }
    }
    
    if (!found) printf("Not found\n");
}

void search_a() {
    int min, max;
    
    printf("Age range (min max): ");
    
    while (scanf("%d %d", &min, &max) != 2 || min > max || min <= 0) {
        printf("Invalid range. Enter two positive numbers (min max): ");
        clear_input_buffer();
    }

    int found = 0;
    
    for (int i = 0; i < count; i++) {
        if (people[i].age >= min && people[i].age <= max) {
            printf("%s Age: %d Height: %.2f Born: %d\n",
                   people[i].name,
                   people[i].age,
                   people[i].height,
                   people[i].birth_year);
            found = 1;
        }
    }
    
    if (!found) printf("No records found in this range\n");
    
    printf("\n");
}

void exit_prog() {
     free(people);
}

void save() {
    if (count == 0) {
        printf("No data to save\n\n");
        return;
    }
    
    FILE *f = fopen("data.txt", "w");
    
    if (!f) {
        printf("Error opening file for writing\n\n");
        return;
    }
    
    for (int i = 0; i < count; i++) {
        fprintf(f, "%s %d %.2f %d\n",
                people[i].name,
                people[i].age,
                people[i].height,
                people[i].birth_year);
    }
    
    fclose(f);
    printf("%d records saved to data.txt\n", count);
}

void load() {
     FILE *f = fopen("data.txt", "r");
     
     if (!f) {
         printf("data.txt not found or cannot be opened\n");
         return;
     }

     Person temp_buffer[1024];
     int new_count = 0;

     while (new_count < 1024 && fscanf(f, "%99s %d %f %d",
                  temp_buffer[new_count].name,
                  &temp_buffer[new_count].age,
                  &temp_buffer[new_count].height,
                  &temp_buffer[new_count].birth_year) == 4)
     {
         new_count++;
     }

     fclose(f);

     free(people);
     
     if (new_count == 0) {
         people = NULL;
         count = 0;
         printf("File is empty.\n");
         return;
     }

     people = malloc(new_count * sizeof(Person));
     
     if (people == NULL) {
         count = 0;
         printf("Memory allocation error during loading.\n");
         return;
     }

     memcpy(people, temp_buffer, new_count * sizeof(Person));
     
     count = new_count;
     
      printf("%d records loaded from data.txt\n", count);
}


int main() {
      void (*menu[])(void) = {exit_prog, add, list, sort_n, sort_a, statca, search_n, search_a, save, load};
      int choice = -1;
      
      while (choice != 0) {
          printf("\n=== MENU ===\n");
          printf("1. Add record\n");
          printf("2. List all records\n");
          printf("3. Sort by name\n");
          printf("4. Sort by age\n");
          printf("5. Statistics\n");
          printf("6. Search by name\n");
          printf("7. Search by age range\n");
          printf("8. Save to file\n");
          printf("9. Load from file\n");
          printf("\n0. Exit\n");
          printf("\nYour choice: ");
          
          if (scanf("%d", &choice) != 1 || choice < 0 || choice > 9) {
              printf("\nInvalid choice. Please enter a number from 0 to 9.\n");
              clear_input_buffer();
              continue;
          }
         
          clear_input_buffer();

          menu[choice]();
      }
      
      free(people);
      return 0;
}