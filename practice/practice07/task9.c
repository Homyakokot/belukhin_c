#include <stdio.h>
int main(void)
{
    char str[] = "hello";
    char *p = str;
    char *q = str;
    int N = 0;
    while (*p) {
        q++;
        if (*p == *q) N++;
        p++;
    }
    if (N != 0) printf("Yes");
    else printf("No");
}