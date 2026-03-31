#include <stdio.h>
int main(void)
{
    char str[] = "hello";
    char *p = str;
    char *q = str;
    char m;
    q+= sizeof(str)-2;
    for (int i = 0; i < (sizeof(str)/2); i++) {
        m = *q;
        *q = *p;
        *p = m;
        p++;
        q--;
    }
    p = str;
    while (*p) {
        printf("%c", *p);
        p++;
    }
}