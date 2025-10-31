#include<stdio.h>

int main(){
    int n, chu_so_cuoi, so_dao_nguoc = 0;
    
    printf("Nhap so nguyen n: ");

    if(scanf("%d", &n) != 1){
        printf("Loi nhap lieu. Vui long nhap so nguyen hop le.\n");
        return 1;
    }

    int copy_n = n;

    int temp_n = n;

    while(temp_n != 0){
        chu_so_cuoi = temp_n % 10;
 
        so_dao_nguoc = so_dao_nguoc * 10 + chu_so_cuoi; 

        temp_n /= 10; 
    }
    
    printf("So dao nguoc cua %d la: %d\n", copy_n, so_dao_nguoc);
    
    return 0;
}
