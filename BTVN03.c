#include <stdio.h>

int main() {
   
    int soA = 20;
    int soB = 8;
    int tong;
    int hieu;
    int tich;
    float thuong; 

    tong = soA + soB;  
    hieu = soA - soB;   
    tich = soA * soB;   
    thuong = (float)soA / soB;

    printf("Hai so ban dau: a = %d, b = %d\n", soA, soB);
    printf("----------------------------------\n");
    printf("Tong   (a + b) = %d\n", tong);
    printf("Hieu   (a - b) = %d\n", hieu);
    printf("Tich   (a * b) = %d\n", tich);
    printf("Thuong (a / b) = %.2f\n", thuong);

    return 0; 
}
