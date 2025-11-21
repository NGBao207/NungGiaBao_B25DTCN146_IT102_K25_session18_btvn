#include <stdio.h>

void tinhTong(int a, int b, int *ketqua) {
    *ketqua = a + b;
}

int main() {
    int x = 7, y = 15;
    int tong = 0;

    tinhTong(x, y, &tong);

    printf("Tong cua %d va %d la: %d\n", x, y, tong);

    return 0;
}
