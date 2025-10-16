#include <stdio.h>

int main() {
    int number = 12321;     // so ban dau
    int result = 0;         // bien luu so dao nguoc
    int n = number;         // bien tam de xu ly

    while (n > 0) {
        int digit = n % 10;     // lay chu so cuoi cung
        result = result * 10 + digit; // ghep vao ket qua
        n /= 10;                // bo chu so cuoi
    }

    printf("So ban dau: %d\n", number);
    printf("So dao nguoc: %d\n", result);

    return 0;
    
}
