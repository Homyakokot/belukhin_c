#include <stdio.h>

int sum_array(int arr[], int n) 
{
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum+= arr[i];
    }
    return sum;
}

int main(void)
{
    int h;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    } 
    printf("%d", sum_array(lol, h));
}