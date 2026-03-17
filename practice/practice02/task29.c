#include <stdio.h>

int main(void)
{
    int n, k;
    int l = 0;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        scanf("%d", &k);
        if (k % 5 == 0) {
            if(l == 0) l = k;
            else if (k > l) l = k;
        };
    }
    if (l == 0) printf("-");
    else printf("%d", l);
}