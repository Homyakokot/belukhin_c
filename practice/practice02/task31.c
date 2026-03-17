#include <stdio.h>

int main(void)
{
    int k;
    scanf("%d", &k);
    for (int i = 1; i <=10; i++) {
        for (int f = 1; f <=10; f++) {
            printf("*");
        }
        printf("\n");
    }
}