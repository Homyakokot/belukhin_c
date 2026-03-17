#include <stdio.h>

int main(void)
{
    int k;
    int l = 0;
    scanf("%d", &k);
    while (k != 0) {
        if (k>0) l=l+k;
        scanf("%d", &k);
    }
    printf("%d", l);
}