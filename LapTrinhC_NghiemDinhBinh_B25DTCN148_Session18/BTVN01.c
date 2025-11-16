#include <stdio.h>

int main() {
    int x = 10;
    int *p = &x;

    printf("Gia tri cua x: %d\n", x);
    printf("Dia chi cua x (dung &): %p\n", &x);

    printf("Gia tri cua x (qua con tro): %d\n", *p);
    printf("Dia chi cua x (qua con tro): %p\n", p);

    return 0;
}
