#include <stdio.h>

int main() {
    int age;

   
    printf("Nhap tuoi: ");
    scanf("%d", &age);
    if (age < 12) {
        printf("Tre em\n");
    } 
    else if (age >= 13 && age <= 17) {
        printf("Thanh thieu nien\n");
    } 
    else if (age >= 18 && age <= 59) {
        printf("Nguoi lon\n");
    } 
    else if (age >= 60) {
        printf("Nguoi cao tuoi\n");
    } 
    else {
        printf("Tuoi khong hop le!\n");
    }

    return 0;
}

