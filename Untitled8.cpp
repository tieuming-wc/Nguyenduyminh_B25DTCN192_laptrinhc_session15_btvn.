#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    int i, j, k;
    for (i = 0; i < size; i++) {
        for (j = i + 1; j < size; ) {
            if (arr[i] == arr[j]) {
                for (k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--;
            } else {
                j++;
            }
        }
    }
    return size;
}

int main() {
    int arr[100], n, i;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    n = removeDuplicates(arr, n);

    printf("\nMang sau khi loai bo trung lap: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nKich thuoc moi cua mang: %d\n", n);

    return 0;
}

