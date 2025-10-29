#include <stdio.h>
/*
CAC KY THUAT TRONG LAP TRINH
1. Ky thuat dat co (flag)
2. Mo hinh hoa cac gia tri thanh hang so
3. Tinh tong
*/
int main(){
	//1. Tinh tong cac so nguyen tu 1-10
	int sumNumbers = 0;
	int i,j;
	for(i=1; i<=10; i++){
		//sumNumbers = sumNumbers + i;
		sumNumbers += i;
	}
	printf("Tong cac so nguyen tu 1 den 10 la: %d\n",sumNumbers);//55
	
	//2. Tinh tong cac so le tu 1 den 10
	int sumNumbersOdd = 0;
	for(i = 1; i <= 10; i+=2){
		sumNumbersOdd += i;
	}
	printf("Tong cac so le tu 1 den 10 la: %d\n",sumNumbersOdd);
	
	//3. In ra so le lon nhat trong khoang tu 1 -10
	for(i=10; i>=1; i--){
		if(i%2!=0){
			printf("So le lon nhat trong khoang 1-10 la: %d\n",i);
			break;
		}
	}
	//4. In ra gia tri trung binh trong khoang 0-10
	for(i=0,j=10; i<j; i++, j--){
		
	}
	printf("Gia tri trung binh trong khoang 0-10 la: %d\n",i);
	
	//5. Tinh tong cac so nguyen chia het cho 3 hoac 5 trong khoang 1-100
	sumNumbers=0;
	for(i=1; i<=100; i++){
		if(i%3==0 || i%5==0){
			sumNumbers+=i;
		}
	}
	printf("Tong cac so chia het cho 3 hoac 5 la: %d\n",sumNumbers);
}
