#include <stdio.h>

void sapXep(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int mang[] = {8, 2, 5, 1, 10};
    int n = sizeof(mang) / sizeof(mang[0]);

    printf("Mang ban dau: ");
    inMang(mang, n);

    sapXep(mang, n);

    printf("Mang sau khi sap xep: ");
    inMang(mang, n);

    return 0;
}
