#include <stdio.h>
#include <stdlib.h>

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

    int m;
    scanf("%d", &m);
    int *tmp = (int*)realloc(arr, (n+m) * sizeof(int));
    if (tmp != NULL) arr = tmp;
    else {
        printf("Error");
        return 1;
    }

    for (int i = n; i < n+m; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n+m; i++) {
        printf("%d ", arr[i]);
    }
    
    int *tmp2 = (int*)realloc(arr, n * sizeof(int));
    if (tmp2 != NULL) arr = tmp2;
    else {
        printf("Error");
        return 1;
    }

    free(arr);
}