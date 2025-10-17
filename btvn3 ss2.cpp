#include <stdio.h>

int main() {
    int num1 = 20;        // Khai báo và kh?i t?o bi?n s? nguyên th? nh?t
    int num2 = 5;         // Khai báo và kh?i t?o bi?n s? nguyên th? hai

    int sum, difference, product, quotient;  // Khai báo các bi?n d? luu k?t qu?

    sum = num1 + num2;          // Tính t?ng
    difference = num1 - num2;   // Tính hi?u
    product = num1 * num2;      // Tính tích
    quotient = num1 / num2;     // Tính thuong

    printf("Tong: %d + %d = %d\n", num1, num2, sum);
    printf("Hieu: %d - %d = %d\n", num1, num2, difference);
    printf("Tich: %d * %d = %d\n", num1, num2, product);
    printf("Thuong: %d / %d = %d\n", num1, num2, quotient);

    return 0;
}

