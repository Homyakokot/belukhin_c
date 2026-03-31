#include <stdio.h>

void find(char str[], int n1, char podstr[], int n2) {
    char *p = str;
    char *q = podstr;
    int k;
    int l = 0;
    for (int i = 0; i < n1; i++) {
        k = 0;
        p = str+i;
        q = podstr; 
        if (*p == *q) {
            while (*p == *q) {
                k++;
                p++;
                q++;
            }
        }
        if (k == n2) {
            printf("Yes");
            l = 1;
            break;
        }
    }
    if (l == 0) printf("No");
}

int main(void) {
    char lol[] = "I love ca ca cas le";
    int len1 = 0;
    while (lol[len1] != '\0') {
        len1++;
    }
    char l[] = "cat";
    int len2 = 0;
    while (l[len2] != '\0') {
        len2++;
    }
    find(lol, len1, l, len2);
}