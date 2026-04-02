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
    int n;
    scanf("%d", &n);
    struct Person Class[n];
    for (int i = 0; i < n; i++) {
        scanf("%s", Class[i].name);
        scanf("%d", &Class[i].Birthday.day);
        scanf("%d", &Class[i].Birthday.month);
        scanf("%d", &Class[i].Birthday.year);
    }

    for (int i = 0; i < n; i++) {
        if(Class[i].Birthday.year >= 2000) {
            printf("%s\t", Class[i].name);
            printf("%d.", Class[i].Birthday.day);
            printf("%d.", Class[i].Birthday.month);
            printf("%d\n", Class[i].Birthday.year);
        }
    }

}