#include <stdio.h>

int tongMang(int arr[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += arr[i];
    }
    return tong; 
}

int main() {
    int n;
    int arr[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Tong cac phan tu trong mang la: %d\n", tongMang(arr, n));

    return 0;
}


