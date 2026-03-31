#include <stdio.h>

int main(void)
{
    int h;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) scanf("%d", &lol[i]);
    int m = lol[0];
    int ind = 0;
    for (int i = 0; i<h; i++) {
        if (lol[i] < m) {
        m = lol[i];
        ind = i; 
        }
    }
    printf("num %d, ind %d\n", m, ind);
}