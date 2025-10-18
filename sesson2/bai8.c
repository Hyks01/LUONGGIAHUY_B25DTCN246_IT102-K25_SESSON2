#include <stdio.h>
#include <math.h>

int main(void) {
    int a = 4, b = 5, c = 2;
    double A = pow(a, 3) + pow(b, 2) + 2.0 * c;

    int inside = a + b - c;
    if (inside >= 0) {
        A += sqrt((double)inside);
    } else {
    

}

    printf("Bai 8 - A = %.4f\n", A);
    return 0;
}
