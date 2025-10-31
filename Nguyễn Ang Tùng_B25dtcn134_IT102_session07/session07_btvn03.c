#include<stdio.h>
int main(){
	int number, charter_number,result, copy_number;
	printf("Nhap mot do nguyen: ");
	scanf("%d", &number);

	copy_number = number;

	while(number != 0){
		charter_number = number % 10;
		result = result * 10 + charter_number;
		number = number / 10;
	}
		if(copy_number == result){
			printf("day la so doi xung");
		}else{
			printf("day khong phai la so doi xung");
		}
	
	
	return 0;
}
//lan 1: chart_number = 4;result = 4   ;number = 123
//lan 2: chart_number = 3;result = 43; number = 12
//lan 3: chart_number = 2;result = 432; number = 1
//lan 4: chart_number = 1;result = 4321 number = 0

