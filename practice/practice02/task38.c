#include <stdio.h>

int main(void)
{
    int k;
    int l = 0;
    scanf("%d", &k);
    for (int i = 1; i <=k; i++) {
        for (int f = 1; f <=k; f++) {
            if( i*f % 7 == 0) l++;
        }
    }
    printf("%d", l);
}