#include <stdio.h>

int main(void) {
    int number = 12345;

    int n = number;
    int sum = 0;

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }

    printf("Bai 6 - number = %d, tong cac chu so = %d\n", number, sum);
    return 0;
}
