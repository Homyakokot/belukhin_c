#include <stdio.h>
#include <stdlib.h>


void add(int arr[], int *size) {
    printf("Enter index to add ch\t");
    int in;
    scanf("%d", &in);
    printf("Enter num\t");
    int x;
    scanf("%d", &x);
    if (in < 0) {
        printf("Error - index < 0\n");
        return;
    } else if (in < *size) {
        arr[in] = x;
        return;
    } else {
        *size += 1;
        printf("Index > actual size.\nSize increased by 1\n");
        int *tmp = (int*)realloc(arr, (*size) * sizeof(int));
        if (tmp != NULL) arr = tmp;
        else {
            printf("Error");
           return;
        }
        arr[(*size)-1] = x;
        return;
    }
    
    
}

void del(int arr[], int *size) {
    int x;
    printf("Enter index to delete\t");
    scanf("%d", &x);
    if (x < 0) {
        printf("Error - index < 0\n");
        return;
    } else if (x >= *size) {
        printf("Error - index > actual size\n");
        return;
    } else {
        *size -= 1;
        for (int i = x; i < *size; i++) arr[i]=arr[i+1];

        int *tmp = (int*)realloc(arr, (*size) * sizeof(int));
        if (tmp != NULL) arr = tmp;
        else {
            printf("Error");
            return;
        }
        return;
    }
}

void list(int arr[], int *size) {
    for (int i = 0; i < *size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return;
}

void change_s(int arr[], int *size) {
    printf("Size now is %d\nEnter new size\t", *size);
    int s;
    scanf("%d", &s);
    if (s <= 0) {
        printf("Error - incorrect size\n");
        return;
    } else {
        int *tmp = (int*)realloc(arr, (s) * sizeof(int));
        if (tmp != NULL) arr = tmp;
        else {
            printf("Error");
            return;
        }
        if (s > *size) {
            for (int i = *size; i < s; i++) {
                arr[i] = 0;
            }
        }
        *size = s;
    }
}

int main(void) {
    int size = 1;
    int *arr;
    int com;
    int n = 0;
    arr = calloc(size, sizeof(int));
    if (arr == NULL) {
        printf("Error");
    }
    while(n == 0) {
        printf("\n");
        printf("Choose a command\n");
        printf("Add element\t1\n");
        printf("Delete element\t2\n");
        printf("Show list\t3\n");
        printf("Change size\t4\n");
        printf("Exit\t\t0\n");
        scanf("%d", &com);
        switch(com) {
                case 1:
                    add(arr, &size);
                    break;
                case 2:
                    del(arr, &size);
                    break;
                case 3:
                    list(arr, &size);
                    break;
                case 4:
                    change_s(arr, &size);
                    break;
                case 0:
                    n++;
                    break;
            }
        
    }
    free(arr);
}