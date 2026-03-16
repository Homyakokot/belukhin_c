#include <stdio.h>

int main(void)
{
    int a, b, c, f;
    printf("Enter 3 numbers pls: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a >= b) {
        f = a;
    }
    else {
        f = b;
    }
    if (c > f) {
        f = c;
    }
    printf("Max is %d\n", f);
}