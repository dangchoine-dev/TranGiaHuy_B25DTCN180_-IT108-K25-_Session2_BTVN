#include <stdio.h>

int main() {
    int chieu_dai = 12;    // Khai báo và kh?i t?o bi?n chi?u dài
    int chieu_rong = 5;    // Khai báo và kh?i t?o bi?n chi?u r?ng

    int chu_vi, dien_tich; // Khai báo bi?n luu chu vi và di?n tích

    chu_vi = 2 * (chieu_dai + chieu_rong);    // Tính chu vi
    dien_tich = chieu_dai * chieu_rong;       // Tính di?n tích

    printf("Chu vi hinh chu nhat: %d\n", chu_vi);
    printf("Dien tich hinh chu nhat: %d\n", dien_tich);

    return 0;
}

