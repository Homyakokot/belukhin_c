#include <stdio.h>
#include <stdlib.h>

typedef struct Student {
    char name[20];
    int age;
} Stud;

int main(void) {
    int n;
    scanf("%d", &n);
    Stud *arr;
    arr = calloc(n, sizeof(Stud));
    if (arr == NULL) {
        printf("Error");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        scanf("%19s", arr[i].name);
        scanf("%d", &arr[i].age);
    }
    for (int i = 0; i < n; i++) {
        printf("%s ", arr[i].name);
        printf("%d\n", arr[i].age);
    }
    int in = 0;
    for (int i = 0; i < n; i++) {
        if (arr[in].age < arr[i].age) in = i;
    }
    printf("Oldest stud is %s", arr[in].name);
    free(arr);
}