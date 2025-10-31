#include<stdio.h>

int main(){
	int a,b;
	printf("Nhap so nguyen a va b:" );
	scanf("%d %d", &a,&b);
	
	if(a>b){
		int copy_a = a;
		a=b;
		b=copy_a;
	}
	printf("Cac so nguyen to trong khoang [%d, %d] la: \n",a, b);
	
	for(int i = a; i <= b; i++) {
        int age = 1;  

        if (i < 2)
            age = 0;
        else {
            for (int j = 2; j * j <= i; j++) {
                if (i % j == 0) {
                    age = 0;
                    break;
                }
            }
        }

        if (age)
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}

