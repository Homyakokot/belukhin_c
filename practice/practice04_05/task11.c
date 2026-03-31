#include <stdio.h>
int main(void)
{
    int h, x;
    int m = 0;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    }
    scanf("%d", &x);
    for (int i = 0; i<h; i++) {
        if(lol[i]==x) m++;
    }

    printf("%d", m);
}