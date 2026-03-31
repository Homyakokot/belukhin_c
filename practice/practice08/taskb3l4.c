#include <stdio.h>

int my_strlen(char str[]) 
{
    char zagl[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
    int count = 0;
    char *p = str;
    char *q = zagl;
    while (*p) {
        q = zagl;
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
    char kek[] = "He eello WW Meme lol";
    printf("%d", my_strlen(kek));
}