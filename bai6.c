#include <stdio.h>

int main() {
    float num, sum = 0;  
    int count = 0;        

    printf("=== Chuong trinh tinh tong va trung binh ===\n");

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%f", &num);

        if (num == 0) {
            break;  // khi nh?p 0 th? d?ng v?ng l?
        }

        sum += num;   
        count++;     
    }

    if (count > 0) {
        float avg = sum / count;
        printf("Tong: %.2f\n", sum);
        printf("Trung binh: %.2f\n", avg);
    } else {
        printf("Khong co so nao duoc nhap!\n");
    }

    return 0;
}

