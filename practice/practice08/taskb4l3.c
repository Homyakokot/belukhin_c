#include <stdio.h>

void swap(int a, int b, int *sum, int *mult)
{
    *sum = a+b;
    *mult = a*b;
    return;
}

int main(void) {
    int x = 11;
    int y = 22;
    int s;
    int m;
    swap(x, y, &s, &m);
    printf("%d %d", s, m);
}