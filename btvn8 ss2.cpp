#include <stdio.h>

int main() {
    int number = 12345;
    int result = 0;

    while (number > 0) {
        int digit = number % 10;    // L?y ch? s? cu?i cùng
        result = result * 10 + digit;  // Ghép ch? s? vào result (theo th? t? ngu?c)
        number /= 10;               // B? ch? s? cu?i cùng
    }

    printf("So dao nguoc la: %d\n", result);

    return 0;
}

