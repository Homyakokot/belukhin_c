#include <stdio.h>

int main(void)
{
    int lol[10];
    for (int i = 0; i<10; i++) scanf("%d", &lol[i]);
    for (int i = 9; i>=0; i--) printf("%d ", lol[i]);
}