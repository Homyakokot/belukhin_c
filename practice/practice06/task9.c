#include <stdio.h>
int main(void)
{
    int x = 20;
    int *p = &x;
    int *q = NULL;
    if ( p == NULL) printf("p = NULL\n");
    else printf("p != NULL\n");
    if ( q == NULL) printf("q = NULL\n");
    else printf("q != NULL\n");
}