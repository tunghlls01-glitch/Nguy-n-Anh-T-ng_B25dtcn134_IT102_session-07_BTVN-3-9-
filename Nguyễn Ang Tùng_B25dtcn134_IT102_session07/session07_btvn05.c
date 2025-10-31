#include <stdio.h>
#include <math.h> 

int main() {
    int n, original, temp, count = 0;
 
    double sum_double = 0; 
    
    printf("Nhap so nguyen n: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Loi nhap lieu. Vui long nhap so nguyen duong.\n");
        return 1;
    }

    original = n;
    temp = n;

    while (temp > 0) {
        temp /= 10;
        count++;
    }

    temp = original; 
    while (temp > 0) {
        int digit = temp % 10;

        sum_double += pow(digit, count);
        
        temp /= 10;
    }

    if ((int)round(sum_double) == original)
        printf("%d la so Armstrong.\n", original);
    else
        printf("%d khong phai la so Armstrong.\n", original);

    return 0;
}
