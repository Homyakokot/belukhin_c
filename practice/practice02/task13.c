#include <stdio.h>

int main(void)
{
    int n, k;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        scanf("%d", &k);
        if (k > 10) printf("%d ", k);
    }
}