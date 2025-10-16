#include <stdio.h>

int main() {
 
    int number = 12345;
    int originalNumber = number; 
    int result = 0;

    while (number > 0) {
        
        int lastDigit = number % 10;
        
        result = result * 10 + lastDigit;
        
        number = number / 10;
    }

    printf("So ban dau: %d\n", originalNumber);
    printf("So sau khi dao nguoc: %d\n", result);

    return 0; 
}
