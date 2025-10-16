#include <stdio.h>

int main() {
    int number = 98765;          // so can tach chu so
    int sum = 0;                 // bien luu tong cac chu so

    int n = number;              // bien tam de xu ly

    sum += n % 10; n /= 10;      // lay chu so hang don vi
    sum += n % 10; n /= 10;      // lay chu so hang chuc
    sum += n % 10; n /= 10;      // lay chu so hang tram
    sum += n % 10; n /= 10;      // lay chu so hang nghin
    sum += n % 10;               // lay chu so hang chuc nghin

    printf("Tong cac chu so cua %d la: %d\n", number, sum);

    return 0;
    
}
