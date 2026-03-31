#include <stdio.h>
int main(void)
{
    char str[] = "hello";
    char *p = str;
    while (*p) {
        printf("%c ", *p);
        p++;
    }
}