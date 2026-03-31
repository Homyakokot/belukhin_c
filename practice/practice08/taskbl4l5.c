#include <stdio.h>

void remove_neg(int arr[], int n) {
    int *p = arr;
    int *end = p + n; // Фиксируем адрес конца массива ОДИН РАЗ

    // Сравниваем АДРЕС p с АДРЕСОМ end (без звездочек!)
    while (p < end) {
        if (*p < 0) {
            *p = 0;
        } // А здесь уже разыменовываем, чтобы изменить число
        p++;
    }
}
int main(void)
{
    int h;
    scanf("%d", &h);
    int lol[h];
    for (int i = 0; i<h; i++) {
        scanf("%d", &lol[i]);
    } 
    remove_neg(lol, h);

    int *q = lol;
    int *end_q = q + h;
    while (q < end_q) {
        printf("%d ", *q);
        q++;
    }
}