#include <stdio.h>

void prov(char str[], int n) {
    char *p = str;
    int op = 0;
    int clo = 0;
    for (int i = 0; i<n; i++) {
        if (*p == '(') op++;
        if (*p == ')') clo++;
        p++;
    }
    if (op == clo) printf("Ok");
    else printf("Error");
}

int main(void) {
    char str[] = "(())()(())";
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    prov(str, len);
}