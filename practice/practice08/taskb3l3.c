#include <stdio.h>

int my_strlen(char str[]) 
{
    char glas[] = "aeyuio";
    int count = 0;
    char *p = str;
    char *q = glas;
    while (*p) {
        q = glas;
        while (*q) {
            if (*p == *q) {
                count++;
                break;
            }
            q++;
        }
        p++;
    }
    return count;
}

int main(void)
{
    char kek[] = "He eello meme lol";
    printf("%d", my_strlen(kek));
}