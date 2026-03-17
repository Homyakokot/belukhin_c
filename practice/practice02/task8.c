#include <stdio.h>

int main(void)
{
    int n;
    int k = 0;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        if (i % 2 == 0) continue;
        k = k + i;
    }
    printf("%d", k);
}