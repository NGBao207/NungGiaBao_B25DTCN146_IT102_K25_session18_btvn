#include <stdio.h>

void inMang(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i)); 
    }
    printf("\n");
}

int main() {
    int mang[] = {2, 4, 6, 8, 10};
    int n = sizeof(mang) / sizeof(mang[0]);

    inMang(mang, n);

    return 0;
}
