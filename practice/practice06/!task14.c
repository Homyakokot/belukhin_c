#include <stdio.h>
int main(void)
{
    int arr[] = {1, 2, 3, 4, 5, 67};
    int *p = arr;
    int *l = arr;
    int n;
    int vis, niz;
    int *q = &n;
    for ( int i = 0; i < ((sizeof(arr)/sizeof(arr[0])) / 2); i++) {
        
        p++;
    }
    *p = *q;
    for ( int i = 0; i< (sizeof(arr)/sizeof(arr[0])); i++) {
        printf("%d ", arr[i]);
    }
}