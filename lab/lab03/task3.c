#include <stdio.h>
#include <stdlib.h>

int maxy(int arr[], int n) {
    int x = arr[0];
    for (int i = 0; i < n; i++) {
        if (x < arr[i]) x = arr[i];
    }
    return x;
}

int miny(int arr[], int n) {
    int x = arr[0];
    for (int i = 0; i < n; i++) {
        if (x > arr[i]) x = arr[i];
    }
    return x;
}

int sum(int arr[], int n) {
    int x = 0;
    for (int i = 0; i < n; i++) x+= arr[i];
    return x;
}

int main(void) {
    int n;
    scanf("%d", &n);
    int *arr;
    arr = calloc(n, sizeof(int));
    if (arr == NULL) {
        printf("Error");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("min = %d\n", miny(arr, n));
    printf("max = %d\n", maxy(arr, n));
    printf("sum = %d\n", sum(arr, n));
    free(arr);
}