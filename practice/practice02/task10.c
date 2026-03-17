#include <stdio.h>

int main(void)
{
    int n;
    int k = 1;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        if (i % 3 == 0) k = k*i;
    }
    printf("%d", k);
}