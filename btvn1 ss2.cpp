#include <stdio.h>

int main() {
    short a = 10;               // short: s? nguyên nh?, thu?ng 2 byte
    int b = 100;                // int: s? nguyên, thu?ng 4 byte
    long c = 1000L;             // long: s? nguyên dài, thu?ng 4 ho?c 8 byte tùy h? th?ng
    long long d = 10000LL;      // long long: s? nguyên r?t dài, thu?ng 8 byte
    unsigned short e = 20;      // unsigned short: s? nguyên nh? không d?u, 2 byte
    unsigned int f = 200;       // unsigned int: s? nguyên không d?u, 4 byte
    unsigned long g = 2000UL;   // unsigned long: s? nguyên dài không d?u, 4 ho?c 8 byte
    unsigned long long h = 20000ULL;  // unsigned long long: s? nguyên r?t dài không d?u, 8 byte
    char i = 'A';               // char: ki?u kí t?, thu?ng 1 byte

    // In ra các bi?n d? ki?m tra
    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %hu\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char i = %c\n", i);

    return 0;
}

