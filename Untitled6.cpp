#include <stdio.h>


void sapXepTangDan(int arr[], int n) {
    int i, j, tam;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                tam = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tam;
            }
        }
    }
}

int main() {
    int n, arr[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    sapXepTangDan(arr, n);

    printf("Mang sau khi sap xep tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

