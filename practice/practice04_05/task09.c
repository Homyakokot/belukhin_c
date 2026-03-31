#include <stdio.h>
int main()
{
    int h;
    int m = 0;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<(h-1); i++) {
        scanf("%d", &lol[i]);
    }
    for (int i = 0; i<(h-1); i++) {
        if (lol[i] > lol[i+1]) m= 1;
    }
    if (m > 0) printf("NO");
    else printf("YES");
}