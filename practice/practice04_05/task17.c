#include <stdio.h>
int main(void)
{
    int h, m1;
    scanf("%d", &h);
    int lol[h];
    int k = 0;
    for (int i = 0; i<(h); i++) {
        scanf("%d", &lol[i]);
    } 
    m1 = lol[0];
    for (int i = 0; i<(h); i++) {
        if(lol[i] > m1) m1 = lol[i];
    } 
    
    for (int i = 0; i<(h); i++) {
        if(lol[i] == m1)  {
            k = 1;
            continue;
        }
        if(k == 1) lol[i] = 0;
    } 
    for (int i = 0; i < h; i++) {
        printf("%d ", lol[i]);
    }
}