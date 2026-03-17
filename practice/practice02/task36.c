#include <stdio.h>

int main(void)
{
    int k;
    scanf("%d", &k);
    for (int i = 1; i <=k; i++) {
        for (int f = 1; f <=k; f++) {
            if( i==f) printf("1");
            else printf("0");
        }
        printf("\n");
    }
}