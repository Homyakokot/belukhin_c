#include <stdio.h>

struct Student {
    char * name;
    int age;
    float med_ball;
};

int main (void)
{
    struct Student Oleg = {"Oleg", 17, 10.0};
    printf("%s\n%d\n%g", Oleg.name, Oleg.age, Oleg.med_ball);
}