#include <stdio.h>
#include <limits.h>

int main(void)
{
    int n, k, l;
    l = INT_MAX;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        scanf("%d", &k);
        if (k < l) l=k;
    }
    printf("%d", l);
}