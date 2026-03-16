#include <stdio.h>

int main(void)
{
    int lol = 67;
    printf("Lol = %d\nAdress of lol is %p\n", lol, (void*)&lol);
    return 0;
}