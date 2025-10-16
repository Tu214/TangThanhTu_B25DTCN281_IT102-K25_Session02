#include <stdio.h>

int main(){
	// khai bao va khoi tao cac bien so nguyen co dau 
	short a = -10;                                // short : so nguyen ngan, 2 byte
	int b = 1000;                                 // int : so nguyen, 2 hoac 4 byte
	long c = -123456l;                            // long : so nguyen dai, 4 hoac 8 byte 
	long long d = 9876543210ll;                   // loong long : so nguyen rat dai, 8byte
	
	// khai bao va khoi tao cac bien so nguyen khong dau
	unsigned short e = 20;                        // unsigned short : so nguyen ngan khong dau 2 byte
	unsigned int f = 2000;                        // unsigned int: so nguyen khong dau, 2 hoac 4 byte
	unsigned long g = 87654321;                   // unsigned long: so nguyen dai khong dau, 4 hoac 8 byte
	unsigned long long h = 123456789012345678;    // unsigned long long: so nguyen rat dai, 8 byte
	
	// khai bao va khoi tao bien ky tu 
	char i = 'a';                                 // char : ky tu, 1 byte
	
	
	// in gia tri cac bien ra man hinh de kiem tra 
	printf("gia tri cac bien:\n");
	printf("gia tri short a =%hd\n", a);
	printf("gia tri int b =%d\n", b);
	printf("gia tri long c =%ld\n", c);
	printf("gia tri long long d=%lld\n", d);
	printf("gia tri unsigned short e=%hu\n", e);
	printf("gia tri unsigned int f=%u\n", f);
	printf("gia tri unsigned long g=%lu\n", g);
	printf("gia tri unsigned long long h=%llu\n", h);
	printf("gia tri char i=%c\n", i);
	
	
	return 0;
}
