#include <stdio.h>
int main(void)
{
    int arr[] = {1, 2, 3, 4, 5, 67};
    int *p = arr;
    for ( int i = 0; i< (sizeof(arr)/sizeof(arr[0])); i++) {
        printf("%d ", *p++);
    }
}