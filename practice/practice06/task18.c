#include <stdio.h>
int main(void)
{
    int s = 0;
    int x;
    scanf("%d", &x);
    int arr[] = {1, 2, 3, 4, 5, 67};
    int *p = arr;
    for ( int i = 0; i< (sizeof(arr)/sizeof(arr[0])); i++) {
        if (*p > x) s++;
        p++;
    }
    printf("%d", s);
}