#include <stdio.h>
#include <math.h>

int power_of_3(int a) {

    if (a > 1290) return 2147483647; 
    return a * a * a;
}

int main() {
    int n;
    
    printf("Nhap mot so nguyen duong n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Loi nhap lieu. Vui long nhap mot so nguyen duong.\n");
        return 1;
    }
    
    printf("Cac cap so nguyen khong am (a, b) thoa man a^3 + b^3 = %d la:\n", n);
    
    int dem = 0;

    for (int a = 0; ; a++) {

        int a_lap_phuong = power_of_3(a);

        if (a_lap_phuong > n) {
            break; 
        }

        int b_lap_phuong_can_tim = n - a_lap_phuong;

        for (int b = a; ; b++) {
            int b_lap_phuong = power_of_3(b);
            
            if (b_lap_phuong == b_lap_phuong_can_tim) {
                printf("(%d, %d)\n", a, b);
                dem++;
                break;
            }
            
            if (b_lap_phuong > b_lap_phuong_can_tim) {
                break;
            }
        }
    }
    
    if (dem == 0) {
        printf("Khong tim thay cap so nao.\n");
    }
    
    return 0;
}
