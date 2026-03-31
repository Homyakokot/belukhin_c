#include <stdio.h>
int main(void)
{
    int h;
    int k = 0;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    } 
    int l = 0;
    for (int i = (h-1); i>=0; i--) {
        if(lol[i] != lol[l]) {
            k = 1;
            break;
        }
    }
    if (k == 1) printf("NO");
    else ("YES");
}