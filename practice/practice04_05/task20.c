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
    for (int i = 0; i<h; i++) {
        for (int l = 0; l<h; l++) {
            if(lol[i] == lol[l] && i != l) k = 1;
        }
    }
    if (k == 1) printf("YES");
    else printf("NO");
}