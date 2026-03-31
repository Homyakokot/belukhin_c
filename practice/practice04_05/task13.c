#include <stdio.h>
int main(void)
{
    int h, m;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<(h); i++) {
        scanf("%d", &lol[i]);
    } 
    m = lol[h-1];
    for (int i = h; i>0; i--) {
        lol[i] = lol[i-1];
    }
    lol[0] = m;
    for (int i = 0; i<(h); i++) {
        printf("%d ", lol[i]);
    } 
}