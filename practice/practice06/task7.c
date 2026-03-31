#include <stdio.h>
int main(void)
{
    int x = 20;
    int *p = &x;
    int **q = &p;
    printf("%d %d", *p, *q);
}