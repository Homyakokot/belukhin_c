#include <stdio.h>
int main(void)
{
    int h, n;
    scanf("%d", &h);
    int k = 0;
    int lol[h];
    n = (h/2);
    int kek[n];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    } 
    for (int i = 0; i<h; i++) {
        if (i%2 == 1) {
            kek[k] = lol[i];
            k++;
        }
    }
    for (int i = 0; i<n; i++) {
        printf("%d ", kek[i]);
    }
}