#include <stdio.h>

int timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2; 

        if (arr[mid] == x)
            return mid; 

        if (arr[mid] < x)
            left = mid + 1; 
        else
            right = mid - 1; 
    }
    return -1; 
}

int main() {
    int n, arr[100], x, kq;

    printf("Nhap so phan tu cua mang (da sap xep tang dan): ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    kq = timKiemNhiPhan(arr, n, x);

    if (kq != -1)
        printf("Tim thay %d tai vi tri chi so %d\n", x, kq);
    else
        printf("Khong tim thay %d trong mang\n", x);

    return 0;
}


