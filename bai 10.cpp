#include <stdio.h>

void xoaPhanTu(int *arr, int *n, int viTri) {
    if (viTri < 0 || viTri >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = viTri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int mang[] = {2, 4, 6, 8, 10};
    int n = sizeof(mang) / sizeof(mang[0]);

    printf("Mang ban dau: ");
    inMang(mang, n);

    xoaPhanTu(mang, &n, 2);

    printf("Mang sau khi xoa: ");
    inMang(mang, n);

    return 0;
}
