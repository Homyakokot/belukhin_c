#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};
struct Person {
    char name[100];
    struct Date Birthday;
};

int main (void)
{
    struct Person Oleg = {"Oleg", {15, 1, 2009}};
    printf("%s\n%d.%d.%d", Oleg.name, Oleg.Birthday.day, Oleg.Birthday.month, Oleg.Birthday.year);
}