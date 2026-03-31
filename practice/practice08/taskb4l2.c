#include <stdio.h>

void swap(int a, int b, int *res)
{
    if (a > b) *res = a;
    else *res = b;
}

int main(void) {
    int x = 11;
    int y = 22;
    int r;
    swap(x, y, &r);
    printf("%d", r);
}