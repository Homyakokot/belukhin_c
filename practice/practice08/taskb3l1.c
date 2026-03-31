#include <stdio.h>

int my_strlen(char str[]) 
{
    int count = 0;
    char *p = str;
    while (*p) {
        count++;
        p++;
    }
    return count;
}

int main(void)
{
    char kek[] = "Hello";
    printf("%d", my_strlen(kek));
}