#include <stdio.h>

enum Day
{
    Monday = 1,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday,
    Sunday
};

int main(void) {
    enum Day d;
    d = Monday;
    switch (d)
    {
        case 1:
            printf("Monday ");
            break;
        case 2:
            printf("Tuesday ");
        case 3:
            printf("Wednesday ");
        case 4:
            printf("Thursday ");
        case 5:
            printf("Friday ");
        case 6:
            printf("Saturday ");
        case 7:
            printf("Sunday ");
        default:
            printf("Error ");
    } 
}