#include <stdio.h>

int main(void)
{
    int a;
    scanf("%d", &a);
    if (a % 2 == 0) {
        printf("The number is divisible by 2. %d/2 = %d\n", a, a/2);
    } else {
        printf("The number isn't divisible by 2.\n");
    }
    if (a % 3 == 0) {
        printf("The number is divisible by 3. %d/3 = %d\n", a, a/3);
    } else {
        printf("The number isn't divisible by 3.\n");
    }
}