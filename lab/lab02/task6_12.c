#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Data;
int main(void) {
    Data n1;
    n1.i = 141;
    printf("%d - %f - %c\n", n1.i, n1.f, n1.c);
    n1.f = 10.15;
    printf("%d - %f - %c\n", n1.i, n1.f, n1.c);
    n1.c = '!';
    printf("%d - %f - %c\n", n1.i, n1.f, n1.c);
}
