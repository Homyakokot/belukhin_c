#include <stdio.h>

int main(void)
{
    int a, b, c;
    printf("Enter 3 numbers pls: ");
    scanf("%d %d %d", &a, &b, &c);
    float dop = 3.0;
    printf("Average value is: %f\n", (a+b+c)/dop);
}