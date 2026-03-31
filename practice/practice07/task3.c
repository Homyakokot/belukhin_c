#include <stdio.h>
int main(void)
{
    char str[] = "hello";
    char *p = str;
    char *q = str;
    for(int i = (sizeof(str)-1); i>=0; i--) {
        q = p+i;
        printf("%c", *q);
    }
}