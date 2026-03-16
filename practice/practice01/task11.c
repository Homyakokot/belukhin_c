#include <stdio.h>

int main(void)
{
    int a;
    scanf("%d", &a);
    if (a % 2 == 0) {
        printf("The number %d is even.\n", a);
    } else {
        printf("The number %d is odd.\n", a);
    }
}