#include <stdio.h>

int main() {
    int n, x;
    int count = 0;
    int digit;
    int original_n;

    printf("Nhap so nguyen n: ");
    if (scanf("%d", &n) != 1) {
        printf("Loi nhap lieu.\n");
        return 1;
    }

    printf("Nhap chu so x (0-9) can dem: ");
    if (scanf("%d", &x) != 1 || x < 0 || x > 9) {
        printf("Loi nhap lieu. x phai la mot chu so tu 0 den 9.\n");
        return 1;
    }

    original_n = n;

    if (n == 0) {
        if (x == 0) {
            count = 1;
        } 
    } else {
        int temp_n = abs(n); 

        while (temp_n > 0) {
            digit = temp_n % 10;

            if (digit == x) {
                count++;
            }

            temp_n /= 10; 
        }
    } 
    printf("Chu so %d xuat hien %d lan trong so %d.\n", x, count, original_n);
    return 0;
}
