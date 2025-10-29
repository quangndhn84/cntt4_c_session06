#include <stdio.h>

int main(){
	/*
		1. Nhap vao cac so nguyen tu ban phim
			- Dung khi nhap vao 0
			- Tinh tong cac so vua nhap
	*/
	int number;
	int sumNumbers = 0;
	int cntStudent = 0;
	char answer;
	while(number!=0){
		printf("Nhap vao mot so nguyen:");
		scanf("%d",&number);
		sumNumbers += number;
	}
	printf("Tong cac so nguyen vua nhap la: %d\n",sumNumbers);
	/*
		2. Viet ung dung C de do do dep zai cua thay Quang
			- Hoi lan luot tung ban sinh vien trong lop xem thay Quang dep zai khong
			- Dung qua trinh hoi khi co 1 sinh vien tra loi la N (Y: Qua dep zai, N: Dep zai vua vua)
			- Dem so sinh vien tra loi la Y
	*/
	while(answer!='N'){
		fflush(stdin);
		printf("Ban thay thay Quang dep zai khong?");
		answer = getchar();
		if(answer=='Y'){
			cntStudent++;
		}
	}
	printf("So sinh vien thay thay Quang sieu sieu dep zai la: %d\n",cntStudent);
}
