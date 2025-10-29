#include <stdio.h>
#include <stdlib.h>

int main(){
	/*
		Viet ung dung order do an sang cho sinh vien. 
		Ung dung hien thi menu va thuc hien cac chuc nang theo menu
		************MENU***************
		1. Pho bo Kobe
		2. Pho ga VN
		3. Xoi trung thit
		4. Banh my pate
		5. My tom khong nguoi lai
		6. Thoat
		Lua chon cua ban:
	*/
	int choice;
	int cnt = 0;
	do{
		printf("\n*************MENU*************");
		printf("\n1. Pho bo kobe");
		printf("\n2. Pho ga VN");
		printf("\n3. Xoi trung thit");
		printf("\n4. Banh my pate");
		printf("\n5. My tom khong nguoi lai");
		printf("\n6. Thoat");
		printf("\nLua chon cua ban:");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Ban vua chon pho bo Kobe");
				cnt++;
				break;
			case 2:
				cnt++;
				printf("Ban vua chon pho ga VN");
				break;
			case 3:
				cnt++;
				printf("Ban vua chon xoi trung thit");
				break;
			case 4:
				cnt++;
				printf("Ban vua chon banh my pate");
				break;
			case 5:
				cnt++;
				printf("Ban vua chon my tom khong nguoi lai");
				break;
			case 6:
				printf("\nCam on khach hang. Ban vua chon %d mon an. Xin vui long cho trong it phut",cnt);
				exit(0);
			default:
				printf("Vui long chon tu 1-6");
		}
	}while(1);
}
