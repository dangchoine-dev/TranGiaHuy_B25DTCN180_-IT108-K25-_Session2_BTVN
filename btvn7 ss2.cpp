#include <stdio.h>

int main() {
    int number = 12345;       // Khai báo và kh?i t?o bi?n number
    int temp = number;        // Bi?n t?m d? x? lý tách ch? s?
    int sum = 0;              // Bi?n luu t?ng các ch? s?

    while (temp > 0) {
        int digit = temp % 10;  // L?y ch? s? cu?i cùng
        sum += digit;           // C?ng vào t?ng
        temp /= 10;             // B? ch? s? cu?i cùng
    }

    printf("Tong cac chu so cua %d la: %d\n", number, sum);

    return 0;
}

