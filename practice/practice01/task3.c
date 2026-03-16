#include <stdio.h>

int main(void)
{
    printf("int: %lu\nfloat: %lu\ndouble: %lu\nchar: %lu\n", sizeof(int), sizeof(float), sizeof(double), sizeof(char));
    return 0;
}