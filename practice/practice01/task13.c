#include <stdio.h>

int main(void)
{
    int x;
    scanf("%d", &x);
    if (x > 100 || x < 0 ) {
        printf("Incorrect number entered.");
    } else if (x >= 90) {
        printf("Excellent.");
    } else if (x >= 75) {
        printf("Good.");
    } else if (x > 60) {
        printf("Satisfactory.");
    } else {
        printf("Unsatisfactory.");
    }
}