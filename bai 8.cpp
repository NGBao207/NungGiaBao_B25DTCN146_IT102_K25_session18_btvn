#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    int len = strlen(inputString);
    char *pInput = inputString;
    char *pReverse = reverseString;

    for (int i = len - 1; i >= 0; i--) {
        *pReverse = *(pInput + i);
        pReverse++;
    }
    *pReverse = '\0';

    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}
