#include <stdio.h>

void swap(int *a, int *b)
{
    int n = *a;
    *a = *b;
    *b = n;
    return;
}

int main(void) {
    int x = 11;
    int y = 22;
    swap(&x, &y);
    printf("%d %d", x, y);
}