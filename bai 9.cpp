#include <stdio.h>

void themPhanTu(int *arr, int *n, int giaTriMoi, int viTri) {
    if (viTri < 0 || viTri > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > viTri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[viTri] = giaTriMoi;
    (*n)++;
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int mang[100] = {2, 4, 6, 8, 10};
    int n = 5;
    printf("Mang ban dau: ");
    inMang(mang, n);

    themPhanTu(mang, &n, 99, 1);

    printf("Mang sau khi them: ");
    inMang(mang, n);

    return 0;
}
