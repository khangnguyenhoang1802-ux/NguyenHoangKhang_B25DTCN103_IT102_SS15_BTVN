#include <stdio.h>
int findLeastFrequent(int arr[], int n, int *minCount) {
    int minFreq = n + 1;
    int result = arr[0];
    int i, j;

    for (i = 0; i < n; i++) {
        int count = 0;

        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count < minFreq) {
            minFreq = count;
            result = arr[i];
        }
    }

    *minCount = minFreq;
    return result;
}

int main() {
    int n, i, arr[100];

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int minCount;
    int least = findLeastFrequent(arr, n, &minCount);

    printf("\nPhan tu xuat hien it nhat la: %d\n", least);
    printf("So lan xuat hien: %d\n", minCount);

    return 0;
}

