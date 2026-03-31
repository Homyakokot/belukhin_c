#include <stdio.h>
int main(void)
{
    char str[] = "hello";
    char *p = str;
    while (*p) {
        if (*p == 'a' || *p == 'e' || *p == 'y' || *p == 'u' || *p == 'i' || *p == 'o') printf("*");
        else printf("%c", *p);
        p++;
    }
}