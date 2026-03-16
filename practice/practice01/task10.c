#include <stdio.h>

int main(void)
{
    int x;
    scanf("%d", &x);
    printf("x & 1 = %d\n", x & 1);
    printf("x | 1 = %d\n", x | 1);
    printf("x ^ 1 = %d\n", x ^ 1);
    printf("~x = %d\n", ~x);
}