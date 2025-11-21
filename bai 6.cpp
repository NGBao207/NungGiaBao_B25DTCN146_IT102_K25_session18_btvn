#include <stdio.h>

int timKiem(int *arr, int n, int giaTri) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == giaTri) {
            return i;
        }
    }
    return -1; 
}

int main() {
    int mang[] = {2, 4, 6, 8, 10};
    int n = sizeof(mang) / sizeof(mang[0]);
    int giaTriCanTim = 6;

    int viTri = timKiem(mang, n, giaTriCanTim);

    if (viTri != -1) {
        printf("Gia tri %d duoc tim thay tai vi tri: %d\n", giaTriCanTim, viTri);
    } else {
        printf("Gia tri %d khong co trong mang.\n", giaTriCanTim);
    }

    return 0;
}
