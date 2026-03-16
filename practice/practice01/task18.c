#include <stdio.h>
#include <limits.h>

int main(void)
{
    int x;
    scanf("%d", &x);
    printf("x+INT_MAX = %d", x + INT_MAX);
}