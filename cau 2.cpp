#include <stdio.h>

// Ham tinh tong S = 1 + 2 + ... + n
long long tinh_tong_so_nguyen(int n) {
    if (n < 1) return -1;
    return (long long) n * (n + 1) / 2;
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);
    long long ket_qua = tinh_tong_so_nguyen(n);
    if (ket_qua == -1) {
        printf("Loi: n phai la so nguyen duong!\n");
    } else {
        printf("Tong S = 1 + 2 + ... + %d = %lld\n", n, ket_qua);
    }
    return 0;
}
