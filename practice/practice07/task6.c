#include <stdio.h>
int main(void)
{
    char str[] = "hello world";
    char *p = str;
    int s = 0;
    while (*p) {
        if (s%2 == 0) {
            *p = *p ^ 32;
            printf("%c", *p);
        }
        else printf("%c", *p);
        p++;
        s++;
    }
}