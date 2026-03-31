#include <stdio.h>

int max_array(int arr[], int n) 
{
    int m = arr[0];
    for (int i = 0; i < n; i++) {
        if (arr[i] > m) m = arr[i];
    }
    return m;
}

int main(void)
{
    int h;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    } 
    printf("%d", max_array(lol, h));
}