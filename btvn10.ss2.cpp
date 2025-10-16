#include <stdio.h>
#include <math.h>   // dung cho ham sqrt() va pow()

int main() {
    int a = 18;    // bien a
    int b = 9;    // bien b
    int c = 711;    // bien c

    double S = sqrt(pow(a, 2) + pow(b, 2)) / (c + 1.0)
             + (a * b * 1.0 / c)
             - sqrt(fabs(a - b) + pow(c, 2));

    printf("Gia tri cua bieu thuc S la: %.2f\n", S);

    return 0;
    
}

