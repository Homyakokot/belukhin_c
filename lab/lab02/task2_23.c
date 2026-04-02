#include <stdio.h>

struct Student {
    char name[100];
    int age;
    float med_ball;
};

int main (void)
{
    struct Student Class[5];
    for (int i = 0; i < 5; i++) {
        scanf("%s", Class[i].name);
        scanf("%d", &Class[i].age);
        scanf("%f", &Class[i].med_ball);
    }
    for (int i = 0; i<5; i++) printf("%s\n%d\n%g\n", Class[i].name, Class[i].age, Class[i].med_ball);
}