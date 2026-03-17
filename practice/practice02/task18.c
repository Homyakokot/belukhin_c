#include <stdio.h>

int main(void)
{
    int n, k;
    int l = 0;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        scanf("%d", &k);
        if (k % 7 == 0) l++;
    }
    printf("%d", l);
}