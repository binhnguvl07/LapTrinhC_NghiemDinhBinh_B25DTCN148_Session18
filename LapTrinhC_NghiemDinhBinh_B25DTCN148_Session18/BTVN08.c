#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100], reverseString[100];
    char *pStart, *pEnd;
    
    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = 0;

    int len = strlen(inputString);
    pStart = inputString;
    pEnd = inputString + len - 1;

    for (int i = 0; i < len; i++) {
        reverseString[i] = *pEnd;
        pEnd--;
    }
    reverseString[len] = '\0';

    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}
