#include <stdio.h>
int main(void)
{
    char str[] = "!hello!!!";
    char *p = str;
    int k = 0;
    while (*p) {
        if (*p == '!') k++;
        p++;
    }
    if (k >= 3) printf("STOP");
}