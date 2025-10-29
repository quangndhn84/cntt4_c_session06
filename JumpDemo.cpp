#include <stdio.h>
int main(){
	int i;
	printf("\n*****BAT DAU CHUONG TRINH***********");
	for(i=1; i<=5; i++){
		printf("\nBat dau vong for thu %d",i);
		if(i==3){
			break;
		}
		printf("\nKet thuc vong for thu %d",i);
	}
	printf("\n*****KET THUC CHUONG TRINH***********");
	printf("\n*****BAT DAU CHUONG TRINH***********");
	for(i=1; i<=5; i++){
		printf("\nBat dau vong for thu %d",i);
		if(i==3){
			continue;
		}
		printf("\nKet thuc vong for thu %d",i);
	}
	printf("\n*****KET THUC CHUONG TRINH***********");
}
