#include <stdio.h>
#include <math.h>

int main(void) {
    int a = 2, b = 3, c = 2;

    double first_denom = 2.0 * a;
    double first = (a != 0) ? ((a * (double)a) + sqrt((double)b*b + 4.0 * a * c)) / first_denom
                            : 0.0;
    double second = (c != 0) ? (pow((double)b, 3) / ((double)c * c)) : 0.0;
    double third = sqrt(fabs((double)a - b));

    double S = first - second + third;

    printf("Bai 9 - S = %.4f\n", S);
    return 0;
}
