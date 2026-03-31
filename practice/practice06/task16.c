#include <stdio.h>
int main(void)
{
    int arr[] = {1, 2, 3, 4, 5, 67};
    int *p = arr;
    int rra[] = {1, 3, 5, 4, 0, 67};
    int *q = rra;
    for ( int i = 0; i< (sizeof(arr)/sizeof(arr[0])); i++) {
        if (*q == *p) printf("%d = %d\n", *p, *q);
        if (*p > *q) printf("%d > %d\n", *p, *q);
        if (*p < *q) printf("%d < %d\n", *p, *q);
        p++;
        q++;
    }
}