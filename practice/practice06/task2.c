#include <stdio.h>
int main(void)
{
    int x = 20;
    int *p = &x;
    *p = 30;
    printf("%d", x);
}