#include <stdio.h>

int main(void)
{
    int k;
    int l = 1;
    scanf("%d", &k);
    while (k != 0) {
        scanf("%d", &k);
        l++;
    }
    printf("%d", l);
}