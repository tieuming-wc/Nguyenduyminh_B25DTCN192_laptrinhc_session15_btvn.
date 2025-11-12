#include <stdio.h>

int timPhanTuItNhat(int arr[], int n) {
    int i, j;
    int minCount = n + 1;
    int phanTuItNhat = arr[0];

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count < minCount) {
            minCount = count;
            phanTuItNhat = arr[i];
        }
    }

    return phanTuItNhat;
}

int main() {
    int n, arr[100], i;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int kq = timPhanTuItNhat(arr, n);
    printf("Phan tu xuat hien it nhat la: %d\n", kq);

    return 0;
}


