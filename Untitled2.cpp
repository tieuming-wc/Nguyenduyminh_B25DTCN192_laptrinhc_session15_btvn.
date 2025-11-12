#include <stdio.h>

int tongChuSo(int n) {
    int tong = 0;
    while (n != 0) {
        tong += n % 10; 
        n /= 10; 
    }
    return tong; 
}

int main() {
    int n;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    printf("Tong cac chu so cua %d la: %d\n", n, tongChuSo(n));

    return 0;
}

