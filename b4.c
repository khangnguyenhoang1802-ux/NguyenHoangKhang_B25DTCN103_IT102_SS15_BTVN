#include <stdio.h>
int tongMang(int arr[], int n) {
	int i;
    int tong = 0;
    for (i = 0; i < n; i++) {
        tong += arr[i];
    }
    return tong;
}

int main() {
    int n, i;
    int arr[100];

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int kq = tongMang(arr, n);
    printf("Tong cac phan tu trong mang la: %d\n", kq);

    return 0;
}

