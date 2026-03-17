#include <stdio.h>

int main(void)
{
    int n;
    int l = 0;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        if ((i%10)+(i%100/10)+(i%1000/100)>10) printf("%d\n", i);
    }
}