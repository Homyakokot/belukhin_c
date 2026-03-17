#include <stdio.h>

int main(void)
{
    for (int i = 1; i <=10; i++) {
        for (int f = 1; f <=10; f++) {
            if (i*f>50) continue;
            printf("%d\t", i*f);
        }
        printf("\n");
    }
}