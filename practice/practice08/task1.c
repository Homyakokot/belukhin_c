#include <stdio.h>

int across (int arr1[], int size1, int arr2[], int size2, int arr[]) {
    int k = 0;
    for (int i = 0; i < size1; i++) {
        for (int l = 0; l < size2; l++) {
            if (arr1[i] == arr2[l]) {
                arr[k] = arr1[i];
                k++;
            }
        }
    }
    return k;
}

int main(void)
{
    int a[] = {1, 2, 3, 5, 8};
    int size1 = sizeof(a)/sizeof(a[0]);
    int b[] = {10, 3, 8, 14};
    int size2 = sizeof(b)/sizeof(b[0]);
    int lol[100];
    int count = across(a, size1, b, size2, lol);
    for (int i = 0; i < count; i++) {
        printf("%d ", lol[i]);
    }
}