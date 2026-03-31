#include <stdio.h>
int main(void)
{
    int arr[] = {1, 2, 3, 4, 5, 67};
    int *p = arr;
    int rra[sizeof(arr)/sizeof(arr[0])];
    int *q = rra;
    for ( int i = 0; i< (sizeof(arr)/sizeof(arr[0])); i++) {
        *q = *p;
        p++;
        q++;
    }
    for ( int i = 0; i< (sizeof(rra)/sizeof(rra[0])); i++) {
        printf("%d ", rra[i]);
    }
}