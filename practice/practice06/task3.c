#include <stdio.h>
int main(void)
{
    int x = 20;
    int y = 30;
    int *p = &x;
    int *q = &y;
    int n = *p;
    *p = *q;
    *q = n;
    printf("%d %d", x, y);
}