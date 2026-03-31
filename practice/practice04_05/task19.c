#include <stdio.h>
int main(void)
{
    int h;
    scanf("%d", &h);
    int lol[h];
    int kek[h];
    int lolkek[2*h];
    for (int i = 0; i<(h); i++) {
        scanf("%d", &lol[i]);
    } 
    for (int i = 0; i<(h); i++) {
        scanf("%d", &kek[i]);
    } 
    for (int i = 0; i<h; i++) {
        lolkek[2*i] = lol[i];
        lolkek[2*i+1] = kek[i];
    }
    for (int i = 0; i< (h*2); i++) {
        printf("%d ", lolkek[i]);
    }
}