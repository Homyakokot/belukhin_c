#include <stdio.h>

int main(void)
{
    int n;
    int l = 0;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        if (n % i == 0) l=l+i;
    }
    printf("%d", l);
}