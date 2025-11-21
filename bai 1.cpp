#include <stdio.h>

int main() {
    int num = 42;
    int *ptr = &num;

    printf("Cach 1:\n");
    printf("Gia tri cua num: %d\n", num);
    printf("Dia chi cua num: %p\n", (void*)&num);

    printf("\nCach 2 (su dung con tro):\n");
    printf("Gia tri cua num qua con tro: %d\n", *ptr);
    printf("Dia chi cua num qua con tro: %p\n", (void*)ptr);

    return 0;
}
