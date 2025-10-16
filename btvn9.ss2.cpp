#include <stdio.h>
#include <math.h>   // thu vien dung cho ham sqrt()

int main() {
    int a = 3;                 // bien a
    int b = 2;                 // bien b
    int c = 1;                 // bien c

    double A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c); // tinh bieu thuc A

    printf("Gia tri cua bieu thuc A la: %.2f\n", A);

    return 0;
    
}

