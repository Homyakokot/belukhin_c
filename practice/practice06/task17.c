#include <stdio.h>
int main(void)
{
    int s = 0;
    int k = 0;
    int arr[] = {1, 2, -3, 4, 5, 67};
    int *p = arr;
    int i = 0;
    do {
        if (*p < 0) {
            printf("%d", *p);
            k = 1;
        }
        i++;
        p++;
    }
    while (i < (sizeof(arr)/sizeof(arr[0])) || *p >=0);
    if (k == 0) printf("None");
}