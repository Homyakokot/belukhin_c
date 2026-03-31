#include <stdio.h>
int main(void)
{
    char str[] = "hello";
    char *p = str;
    int k = 0;
    while (*p) {
        k++;
        p++;
    }
    printf("%d", k);
}