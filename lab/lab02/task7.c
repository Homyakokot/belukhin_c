#include <stdio.h>
#include <string.h>

typedef struct Student {
    char name[20];
    int age;
    enum{First = 1, Second, Third, Fourth} course;
    float med_ball;
} Stud;

void add(Stud S[], int *c) {
    printf("Enter name:\t");
    scanf("%s", S[*c].name);
    printf("Enter age:\t");
    scanf("%d", &S[*c].age);
    printf("Enter course:\t");
    scanf("%d", &S[*c].course);
    printf("Enter medieval mark:\t");
    scanf("%f", &S[*c].med_ball);
    printf("Added: %s %d %d %g\n", S[*c].name, S[*c].age, S[*c].course, S[*c].med_ball);
    (*c)++;
    printf("Now at list %d students\n", *c); 
}

void vivod(Stud S[], int *c) {
    for (int i = 0; i < *c; i++) {
        printf("%d Student\t%s\t%d\t%d\t%g\n", i+1, S[i].name, S[i].age, S[i].course, S[i].med_ball);
    }
    return;
}

void find(Stud S[], int *c) {
    char str[20];
    printf("Enter find name:\t");
    scanf("%s", str);
    for (int i = 0; i < *c; i++) {
        if (strcmp(str, S[i].name) == 0) printf("%d Student\t%s\t%d\t%d\t%g\n", i+1, S[i].name, S[i].age, S[i].course, S[i].med_ball);
    }
}

void sort(Stud S[], int *c){
    int n = 0;
    Stud swap;
    do {
        n = 0;
        for (int i = 0; i < *c-1; i++) {
            if (S[i].med_ball < S[i+1].med_ball) {
                swap = S[i];
                S[i] = S[i+1];
                S[i+1] = swap;
                n++;
            }
        }
    } while (n != 0);
    printf("List is sorted\n");
}

int main(void)
{
    int n = 0;
    int op;
    Stud Class[100];
    int count = 0;
    while(n == 0) {
        printf("Enter command\n");
        printf("Add student\t1\n");
        printf("Watch all list\t2\n");
        printf("Find a student\t3\n");
        printf("Sort list\t4\n");
        printf("End programm\t0\n");
        scanf("%d", &op);
        
        switch(op) {
            case 1:
                add(Class, &count);
                break;
            case 2:
                vivod(Class, &count);
                break;
            case 3:
                find(Class, &count);
                break;
            case 4:
                sort(Class, &count);
                break;
            case 0:
                n++;
                break;
        }
        printf("\n");
    }
}