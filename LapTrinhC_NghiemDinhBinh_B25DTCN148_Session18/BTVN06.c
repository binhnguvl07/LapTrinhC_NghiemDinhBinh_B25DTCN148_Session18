#include <stdio.h>

int timKiem(int arr[], int giaTri) {
    for (int i = 0; i < 6; i++) {
        if (arr[i] == giaTri) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {1, 2, 4, 5, 6, 7};
    int giaTri = 7;

    int viTri = timKiem(arr, giaTri);

    printf("%d\n", viTri);

    return 0;
}