#include <stdio.h>

int main(void) {
    int number = 12345;
    int n = number;
    int result = 0;

    while (n > 0) {
        int d = n % 10;
        result = result * 10 + d;
        n /= 10;
    }

    printf("Bai 7 - number = %d, result (dao nguoc) = %d\n", number, result);
    return 0;
}
