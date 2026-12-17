#include <stdio.h>
#include <math.h>

long long giaithua(int n) {
    long long gt = 1;

    for (int i = 1; i <= n; i++) {
        gt = gt * i;
    }

    return gt;
}

int main() {
    double x, Tong = 0, dau = 1;

    printf("Nhap x: ");
    scanf("%lf", &x);

    for (int i = 0; i <= 10; i++) {
        int mu = 2 * i + 1;

        Tong = Tong + dau * pow(x, mu) / giaithua(2 * i);

        dau = -dau;
    }

    printf("Tong = %lf", Tong);

    return 0;
}
