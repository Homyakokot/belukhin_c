#include <stdio.h>
int main()
{
    int h;
    int m = 0;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
        if (lol[i] % 2 == 0) m++;
    }
    if (m > 0) printf("YES");
    else printf("NO");
}