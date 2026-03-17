#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    for (int i = 1; i <=n; i++) {
        int l = 0;
        for (int j = 1; j <=n; j++) {
            if (i % j == 0) l++;
        }
        if (l <= 2) printf("%d\n", i);
    }
}