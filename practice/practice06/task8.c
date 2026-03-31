#include <stdio.h>
int main(void)
{
    int x = 20;
    int *p = &x;
    int **q = &p;
    **q = 30;
    printf("%d", x);
}