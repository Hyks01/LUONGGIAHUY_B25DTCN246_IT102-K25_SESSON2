#include <stdio.h>

int main(void) {
    int a = 20;
    int b = 6;

    int tong = a + b;
    int hieu = a - b;
    long long tich = 1LL * a * b;
    double thuong = (b != 0) ? (double)a / b : 0.0;

    printf("Bai 2\n");
    printf("Tong = %d\n", tong);
    printf("Hieu = %d\n", hieu);
    printf("Tich = %lld\n", tich);
    if (b != 0) {
        printf("Thuong = %.2f\n", thuong);
    } else {
        printf("Thuong = khong xac dinh (chia cho 0)\n");
    }
    return 0;
}
