#include <stdio.h>

void reverse(char str[], int n, char resrt[])
{
    char *p;
    char *q = resrt;
    char *end = str + n - 1;
    for (int i = n - 1; i >= 0; i--) {
        p = str + i;
        if (*p == ' ' || i == 0) {
            char *temp;
            if (i == 0) {
                temp = p;     
            } else {
                temp = p + 1;
            }
            while (temp <= end) {
                *q = *temp;
                q++;
                temp++;
            }
            if (i > 0) {
                *q = ' ';
                q++;
            }
            end = p - 1;
        }

    }
    *q = '\0';
}

int main(void) {
    char str[] = "He!   lol";
    char rev[100];
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    reverse(str, len, rev);

    char *r = rev;
    char *end_r = rev + len;
    while (r < end_r) {
        printf("%c", *r);
        r++;
    }
}                                                                                   