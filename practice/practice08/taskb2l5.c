#include <stdio.h>

int find(int arr[], int n, int x) 
{
    int in = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            in = i;
            break;
        }
    }
    if (in == -1) {
        printf("Nothing");
        return 0;
    }
    return in;
}

int main(void)
{
    int h, x, l;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    } 
    scanf("%d", &x);
    l = find(lol, h, x);
    printf("%d", l);
}