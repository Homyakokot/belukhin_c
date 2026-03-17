#include <stdio.h>

int main(void)
{
    int n;
    int l = 0;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        if (n % i == 0) l++;
    }
    if (l == 2) printf("Prime number");
    else printf("Not a prime number");
}