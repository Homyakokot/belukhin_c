#include <stdio.h>
int main()
{
    int h;
    int m = 0;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
        m+= lol[i];
    }
    float med = m / (h * 1.0);
    printf("%g\n", med);
    for (int i = 0; i < h; i++) {
        if (lol[i]> med) printf("%d ", lol[i]);
    }
}