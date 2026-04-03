#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    scanf("%d", &n);
    int *arr;
    arr = malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Error");
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int x;
    scanf("%d", &x);
    int l;
    scanf("%d", &l);

    int *tmp = (int*)realloc(arr, (n+1) * sizeof(int));
    if (tmp != NULL) arr = tmp;
    else {
        printf("Error");
        return 1;
    }

    for (int i = n+1; i > x; i--) arr[i]=arr[i-1];
    arr[x] = l;
    for (int i = 0; i < n + 1; i++) {
        printf("%d ", arr[i]);
    }
    free(arr);
}