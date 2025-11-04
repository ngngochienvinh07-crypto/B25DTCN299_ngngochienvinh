#include <stdio.h>
int main() {
    int x, y;
    printf("Nhap x: ");
    scanf("%d", &x);
    printf("Nhap y: ");
    scanf("%d", &y);

    printf("Tong: %d\n", x + y);
    printf("Hieu: %d\n", x - y);
    printf("Tich: %d\n", x * y);

    if (y != 0) {
        printf("Thuong: %.2f\n", (float)x / y);
        printf("Phan du: %d\n", x % y);
    } else {
        printf("Khong the chia cho 0\n");
    }

    if (x > y)
        printf("x lon hon y\n");
    else if (x < y)
        printf("x nho hon y\n");
    else
        printf("x bang y\n");

    return 0;
}
