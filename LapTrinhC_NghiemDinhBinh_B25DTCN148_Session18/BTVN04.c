#include <stdio.h>

void inMang(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
}

int main() {
    int a[] = {3, 7, 1, 9, 4};
    int size = 5;

    inMang(a, size);

    return 0;
}
