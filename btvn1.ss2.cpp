#include <stdio.h>

int main() {
    short a = 10;                     // short: so nguyen nho, kich thuoc 2 byte
    int b = 100;                      // int: so nguyen thong thuong, kich thuoc 4 byte
    long c = 1000;                    // long: so nguyen lon hon int, kich thuoc 4 hoac 8 byte tuy he thong
    long long d = 10000;              // long long: so nguyen rat lon, it nhat 8 byte
    unsigned short e = 200;           // unsigned short: so nguyen khong dau, 2 byte, chi luu gia tri duong
    unsigned int f = 400;             // unsigned int: so nguyen khong dau, 4 byte
    unsigned long g = 800;            // unsigned long: so nguyen lon khong dau, 4 hoac 8 byte
    unsigned long long h = 1600;      // unsigned long long: so nguyen rat lon khong dau, it nhat 8 byte
    char i = 'A';                     // char: ky tu don, 1 byte

    printf("Gia tri cac bien:\n");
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

