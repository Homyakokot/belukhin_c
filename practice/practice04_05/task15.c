#include <stdio.h>
int main(void)
{
    int h, s;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<(h); i++) {
        scanf("%d", &lol[i]);
    } 
    s = 0;
    for(int i = 0; i<h; i++) {
        if (i%2 == 0) s+= lol[i];
    }
    printf("%d", s);
}