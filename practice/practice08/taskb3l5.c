#include <stdio.h>

void my_strlen(char str[]) 
{
    char *q = str;
    char *p = str;
    int n = 0;
    int k = 0;
    while (*q){
        k++;
        q++;
    }
    q = str;
    p += k-1;
    for (int i = 0; i < (k / 2); i++) {
        if (*q != *p) {
            n = 1;
            break;
        }
        q++;
        p--;
    }
    if (n == 1) printf("No");
    else printf("Yes");

}

int main(void)
{
    char kek[] = "HellolleH";
    my_strlen(kek);
}