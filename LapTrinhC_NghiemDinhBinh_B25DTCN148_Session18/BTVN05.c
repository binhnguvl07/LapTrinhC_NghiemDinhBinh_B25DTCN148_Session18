#include <stdio.h>

void capNhat(int *arr, int viTri, int giaTri) {
    arr[viTri] = giaTri;
}

void inMang(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {5, 8, 2, 9, 4};
    int size = 5;

    capNhat(a, 2, 100);

    inMang(a, size);

    return 0;
}
