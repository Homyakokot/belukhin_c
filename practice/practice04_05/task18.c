#include <stdio.h>
int main(void)
{
    int h, k, pr;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<(h); i++) {
        scanf("%d", &lol[i]);
    } 
    do {
    pr = 0;
    for (int i = h-1; i>0; i--) {
        if (lol[i] < lol[i-1]) {
            k = lol[i];
            lol[i] = lol[i-1];
            lol[i-1] = k;
            pr = 1;
        }
    }
    }
    while (pr != 0);
    for (int i = 0; i < h; i++) {
        printf("%d ", lol[i]);
    }
}