#include <stdio.h>

int main(){
	int Celsius;
	float Fahrenheit;
	printf("Nhap nhiet do C :");
	scanf("%d",& Celsius);
	Fahrenheit =  Celsius * 9.0 / 5.0 + 32;
	printf("Nhiet do cua F : %.2f",Fahrenheit);
	return 0;
}
/*
int main(){
	float C,F;
	printf("Nhap nhiet do C :");
	scanf("%f",&C);
	
	F= C * 9/5 +32;
	printf("Nhiet do F la :%.2f ",F);
	return 0;
}
*/
