#include <stdio.h>
int hieuHaiSo(int a, int b) {
    int hieu = a - b;
    return hieu;
}

int tichHaiSo(int a, int b) {
    int tich = a * b;
    return tich;
}

int main() {
    int x, y;

    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);

    int hieu = hieuHaiSo(x, y);
    int tich = tichHaiSo(x, y);

    printf("Hieu cua %d va %d la: %d\n", x, y, hieu);
    printf("Tich cua %d va %d la: %d\n", x, y, tich);

    return 0;
}

