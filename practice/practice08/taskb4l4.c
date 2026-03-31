#include <stdio.h>

void inc_array(int *p, int n) {
    int *end = p + n; // Фиксируем адрес конца массива ОДИН РАЗ

    // Сравниваем АДРЕС p с АДРЕСОМ end (без звездочек!)
    while (p < end) {
        *p = *p + 1; // А здесь уже разыменовываем, чтобы изменить число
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
    inc_array(lol, h);

    int *q = lol;
    int *end_q = q + h;
    while (q < end_q) {
        printf("%d ", *q);
        q++;
    }
}