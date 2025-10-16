#include<stdio.h>

int main(){
	
	int songuyenA = 10;
	int songuyenB = 90;
	float sothucC = 3.14f;
	
	int tonglaynguyen;
	float tonglaythuc;
	
	tonglaynguyen = songuyenA + songuyenB + (int)sothucC;
	tonglaythuc = songuyenA + songuyenB + sothucC;
	
	printf("cho cac so a = %d, b = %d, c = %.1f\n", songuyenA, songuyenB, sothucC);
	printf("tong phan nguyen cua ba so (%d + %d + %d) = %d\n", songuyenA, songuyenB, (int)sothucC, tonglaynguyen );
	printf("tong phan thuc cua ba so (%d + %d + %.1f) = %.2f\n", songuyenA, songuyenB, sothucC, tonglaythuc);
		
	
	return 0;
}
