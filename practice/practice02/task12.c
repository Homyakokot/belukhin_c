#include <stdio.h>

int main(void)
{
    int n, k, l;
    l = 0;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        scanf("%d", &k);
        if (k < 0) l = l+k;
    }
    printf("%d", l);
}