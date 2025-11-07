#include <stdio.h>

int main() {
    int choice;
    float a, b;

    while (1) {  
        printf("\n========= MENU =========\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("========================\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        if (choice == 4) {
            printf("Chuong trinh ket thuc!\n");
            break;  
        }
        printf("Nhap so thu nhat: ");
        scanf("%f", &a);
        printf("Nhap so thu hai: ");
        scanf("%f", &b);

        switch (choice) {
            case 1:
                printf("Tong hai so la: %.2f\n", a + b);
                break;
            case 2:
                printf("Hieu hai so la: %.2f\n", a - b);
                break;
            case 3:
                printf("Tich hai so la: %.2f\n", a * b);
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}

