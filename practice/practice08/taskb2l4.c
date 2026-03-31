#include <stdio.h>

int count_even(int arr[], int n) 
{
    int k = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i]%2 == 0) k++;
    }
    return k;
}

int main(void)
{
    int h;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    } 
    printf("%d", count_even(lol, h));
}