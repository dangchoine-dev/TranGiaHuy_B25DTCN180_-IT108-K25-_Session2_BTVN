#include <stdio.h>
#include <math.h>

int main() {
    int a = 3;
    int b = 4;
    int c = 1;

    double A;  // Dùng double d? luu k?t qu? do có can b?c 2

    A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    printf("Gia tri cua A la: %.2lf\n", A);

    return 0;
}

