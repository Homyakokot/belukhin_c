#include <stdio.h>
int main(void)
{
    char str[] = "hello me Lolek";
    char *p = str;
    char *q = str;
    char *n = str;
    char m;
    while (*p) {
        n = p;
        while (*n != ' '&& *n!= '\0') {
            n++;
        }
        q = n-1;
        for (int i = 0; i < ((n - p)/2); i++) {
            m = *q;
            *q = *p;
            *p = m;
            p++;
            q--;
        }
        if (*n!= '\0') p = n+1;
        else p = n;
        
    }
    p = str;
    while (*p) {
           printf("%c", *p);
            p++;
        }
}