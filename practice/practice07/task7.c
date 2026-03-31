#include <stdio.h>
int main(void)
{
    char str[] = "hello";
    char *p = str;
    char x;
    scanf("%c", &x);
    while (*p) {
        if (*p != x) printf("%c", *p);
        p++;
    }
}