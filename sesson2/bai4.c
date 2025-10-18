#include <stdio.h>

int main(void) {
    int x = 10;
    int y = 3;
    float z = 2.75f;

    float tong_float = x + y + z;
    int tong_phan_nguyen = (int)x + (int)y + (int)z;

    printf("Bai 4 - Tong 3 so (float) = %.2f\n", tong_float);
    printf("Bai 4 - Tong phan nguyen = %d\n", tong_phan_nguyen);
    return 0;
}
