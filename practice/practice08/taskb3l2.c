#include <stdio.h>

int my_strlen(char str[], char c) 
{
    int count = 0;
    char *p = str;
    while (*p) {
        if (*p == c) count++;
        p++;
    }
    return count;
}

int main(void)
{
    char c;
    char kek[] = "Hello";
    scanf("%c", &c);
    printf("%d", my_strlen(kek, c));
}