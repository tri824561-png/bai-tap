#include <stdio.h>

// Ham tinh giai thua cua so nguyen n
long long tinh_giai_thua(int n) {
    if (n < 0) return -1;
    long long giai_thua = 1;
    for (int i = 1; i <= n; i++) {
        giai_thua *= i;
    }
    return giai_thua;
}

int main() {
    int n;
    printf("Nhap so n can tinh giai thua: ");
    scanf("%d", &n);
    long long ket_qua = tinh_giai_thua(n);
    if (ket_qua == -1) {
        printf("Loi: n phai la so nguyen khong am!\n");
    } else {
        printf("%d! = %lld\n", n, ket_qua);
    }
    return 0;
}
