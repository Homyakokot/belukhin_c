#include <stdio.h>
struct Rectangle {
    int shir;
    int vis;
};
int Plosh(struct Rectangle *N) {
    return N->shir*N->vis;
}
int Per(struct Rectangle *N) {
    return (N->shir+N->vis)*2;
}
int main(void) {
    struct Rectangle Lol = {15, 10};
    printf("%d ", Plosh(&Lol));
    printf("%d ", Per(&Lol));
}