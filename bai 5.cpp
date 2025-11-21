#include <stdio.h>
void capNhatPhanTu(int *arr, int giaTriMoi, int viTri) {
    arr[viTri] = giaTriMoi;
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

    capNhatPhanTu(mang, 99, 1);

    printf("Mang sau khi cap nhat: ");
    inMang(mang, n);

    return 0;
}
