#include <stdio.h>

int main(void)
{
    int k;
    scanf("%d", &k);
    for (int i = k; i >=1; i--) {
        for (int f = 1; f <=i; f++) {
            printf("*");
        }
        printf("\n");
    }
}