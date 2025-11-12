#include <stdio.h>

int daoNguoc(int n) {
    int soDao = 0;
    while (n != 0) {
        soDao = soDao * 10 + n % 10; 
        n /= 10;  
    }
    return soDao;
}

int main() {
    int n;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    printf("So dao nguoc cua %d la: %d\n", n, daoNguoc(n));

    return 0;
}

