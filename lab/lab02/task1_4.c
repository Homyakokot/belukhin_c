#include <stdio.h>

struct Student {
    char name[100];
    int age;
    float med_ball;
};

int main (void)
{
    struct Student Oleg;
    scanf("%s", Oleg.name);
    scanf("%d", &Oleg.age);
    scanf("%f", &Oleg.med_ball);

    printf("%s\n%d\n%g", Oleg.name, Oleg.age, Oleg.med_ball);
}