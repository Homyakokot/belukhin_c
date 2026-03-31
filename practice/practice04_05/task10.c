#include <stdio.h>
int main()
{
    int h, l;
    int m = 0;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    }
    l = lol[0];
    lol[0] = lol[h-1];
    lol[h-1] = l;
    for (int i = 0; i<h; i++) {
        printf("%d ", lol[i]);
    }
}