#include <stdio.h>

int main() {
    int a = 5;     // Giá tr? d?u vào cho a
    int b = 3;     // Giá tr? d?u vào cho b
    int c = 4;     // Giá tr? d?u vào cho c
    int d = 2;     // Giá tr? d?u vào cho d

    int A;         // Bi?n luu k?t qu? bi?u th?c

    A = a * b - 2 * c + 3 * (a - d);    // Tính giá tr? bi?u th?c

    printf("Gia tri cua A la: %d\n", A);

    return 0;
}

