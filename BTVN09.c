#include <stdio.h>
#include <math.h>

int main() {
    int a = 3;
    int b = 4;
    int c = 6;

    double A;

    A = pow(a, 3) + pow(b, 2) + (2 * c) + sqrt(a + b - c);

    printf("Voi a = %d, b = %d, c = %d\n", a, b, c);
    printf("------------------------------------------------\n");
    printf("Ket qua bieu thuc A = a^3 + b^2 + 2c + sqrt(a+b-c) la: %.2f\n", A);

    return 0;
}
