#include<stdio.h>

int main(){
	int m, n;
	printf("Nhap gia tri chieu rong và chieu dai: ");
	scanf("%d %d", &m,&n);
	if(m <= 0 || n <= 0 || m > n){
		printf("chieu rong va chieu dai la so nguyen duong ");
	return;
	}
	printf("In hinh chu nhat %d dong x %d cot:\n", m, n);
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			printf("*");
		}
		printf("\n");
	}

	return 0;
}
