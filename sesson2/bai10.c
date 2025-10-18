#include <stdio.h>
#include <math.h>

int main(void) {
    int a = 3, b = 4, c = 2;

    double term1 = sqrt((double)a*a + (double)b*b) / (c + 1.0);
    double term2 = (c != 0) ? ((double)a * b) / c : 0.0;
    double term3 = sqrt(fabs((double)a - b) + (double)c * c);

    double S = term1 + term2 - term3;

    printf("Bai 10 - S = %.4f\n", S);
    return 0;
}
