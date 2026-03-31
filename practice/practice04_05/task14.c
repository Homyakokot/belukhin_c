#include <stdio.h>
int main(void)
{
    int h, m1, m2;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<(h); i++) {
        scanf("%d", &lol[i]);
    } 
    m1 = lol[0];
    for (int i = 0; i<(h); i++) {
        if(lol[i] > m1) m1 = lol[i];
    } 
    m2 = lol[0];
    for (int i = 0; i<(h); i++) {
        if(lol[i] > m2 && lol[i] != m1) m2 = lol[i];
    } 
    printf("%d", m2);
}