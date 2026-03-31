#include <stdio.h>
int main(void)
{
    int x = 20;
    int y = 30;
    int *p = &x;
    int *q = &y;
    if (p > q) printf("p > q");
    if (p < q) printf("p < q");
    if (p == q) printf("p = q");
}