#include <stdio.h>
int main(void)
{
    char str[] = "hhelllo";
    char *p = str;
    char *q = str;
    int N;
    while (*p) {
        N = 0;
        while (*p == *q) {
            N++;
            q++;
        }
        printf("%d%c", N, *p);
        p = q;
    }
}