#include <stdio.h>

int main(void)
{
    int k;
    scanf("%d", &k);
    for (int i = 1; i <=k; i++) {
        for (int f = 1; f <=i; f++) {
            printf("%d", f);
        }
        printf("\n");
    }
}