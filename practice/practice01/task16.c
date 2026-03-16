#include <stdio.h>

int main(void)
{
    int x;
    scanf("%d", &x);
    if (x > 0) {
        printf("%d", x*x);
    } else if (x == 0) {
        printf("%d", 0);
    } else if (x < 0) {
        printf("%d", -x);
    }
}