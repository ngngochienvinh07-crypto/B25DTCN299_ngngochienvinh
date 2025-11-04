#include <stdio.h>
#include <math.h>
int main() {
    double x;
    printf("Nhap x: ");
    scanf("%lf", &x);

    printf("Can bac hai cua x: %.2f\n", sqrt(x));
    printf("Luy thua bac 3 cua x: %.2f\n", pow(x, 3));

    return 0;
}
