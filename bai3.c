#include <stdio.h>

int main() {
    int n, i;
    int a[100];    
    int tong_le = 0; 
    printf("Nhap so luong phan tu trong day: ");
    scanf("%d", &n);
    printf("Nhap cac so: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {  
            tong_le += a[i];
        }
    }
    printf("Tong cac so le trong day la: %d\n", tong_le);

    return 0;
}

