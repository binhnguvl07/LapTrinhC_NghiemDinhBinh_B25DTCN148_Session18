#include <stdio.h>

void tinhTong(int *a, int *b, int *ketqua) {
    *ketqua = *a + *b;
}

int main() {
    int x = 7;
    int y = 12;
    int tong = 0;

    tinhTong(&x, &y, &tong);

    printf("Tong hai so %d va %d la: %d\n", x, y, tong);

    return 0;
}
