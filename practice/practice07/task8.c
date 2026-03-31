#include <stdio.h>
int main(void)
{
    char str[] = "hello11";
    char alph[] = "qwertyuiopasdfghjklzxcvbnm";
    char num[] = "0123456789";
    char *p = str;
    char *a = alph;
    char *n = num;
    int N = 0;
    int C = 0;
    while (*p) {
        a = alph;
        n = num;
        while (*a) {
           if (*p == *a) C++;
           a++;
        }
        while (*n) {
           if (*p == *n) N++;
           n++;
        }
        p++;
    }
    if (N != 0 && C != 0) printf("Norm Parol");
    else printf("Menyay");
}