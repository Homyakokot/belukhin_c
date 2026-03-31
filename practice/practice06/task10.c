#include <stdio.h>
int main(void)
{
    int x = 20;
    int *p = &x;
    printf("%zu", sizeof(p));

}