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
void whattodo(int t, enum Day d)
{
    if (t < 6 || t > 22) printf("go to sleep");
    else if (t > 18) printf("Chill");
    else switch(d)
        {
        case 1:
            printf("Go to work");
            break;
        case 2:
            printf("Go to work");
            break;
        case 3:
            printf("Go to work");
            break;
        case 4:
            printf("Go to work");
            break;
        case 5:
            printf("Go to work");
            break;
        case 6:
            printf("Go to work");
            break;
        case 7:
            printf("Chill");
            break;
        default:
            printf("Error ");
    } 
}
int main(void) {
    enum Day d = Monday;
    int time;
    scanf("%d", &d);
    scanf("%d", &time);
    whattodo(time, d);
}