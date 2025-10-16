#include <stdio.h>

int main() {
  
    int number = 12345;

    int hangDonVi;
    int hangChuc;
    int hangTram;
    int hangNghin;
    int hangChucNghin;

    hangDonVi     = (number / 1) % 10;     
    hangChuc      = (number / 10) % 10;
    hangTram      = (number / 100) % 10;
    hangNghin     = (number / 1000) % 10;
    hangChucNghin = (number / 10000) % 10;

    printf("Tu so %d, ta tach duoc cac chu so:\n", number);
    printf("-------------------------------------\n");
    printf("Hang chuc nghin: %d\n", hangChucNghin);
    printf("Hang nghin     : %d\n", hangNghin);
    printf("Hang tram      : %d\n", hangTram);
    printf("Hang chuc      : %d\n", hangChuc);
    printf("Hang don vi    : %d\n", hangDonVi);
    
    int tong = hangChucNghin + hangNghin + hangTram + hangChuc + hangDonVi;
    printf("-------------------------------------\n");
    printf("Tong cac chu so la: %d\n", tong);

    return 0;
}
