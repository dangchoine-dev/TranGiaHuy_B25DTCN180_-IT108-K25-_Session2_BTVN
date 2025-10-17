#include <stdio.h>

int main() {
    int a = 7;            // Bi?n s? nguyên th? nh?t
    int b = 13;           // Bi?n s? nguyên th? hai
    float c = 5.4f;       // Bi?n s? th?c

    float tong = a + b + c;               // T?ng c?a c? 3 s? (luu ? bi?n float)
    int tong_nguyen = a + b + (int)c;     // T?ng ph?n nguyên (ép c v? int)

    printf("Tong 3 so la: %.2f\n", tong);
    printf("Tong phan nguyen la: %d\n", tong_nguyen);

    return 0;
}

