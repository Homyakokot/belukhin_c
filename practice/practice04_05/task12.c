#include <stdio.h>
int main()
{
    int h;
    int k = 0;
    int m = 0;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    }
    for (int i = 0; i<h; i++) {
        if (lol[i] < 0) {
            printf("%d", i);
            k = 1;
            break;
        }
    }
    if (k == 0) printf("%d", -1);
}