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
    double x, S = 0, dau = 1;

    printf("Nhap x: ");
    scanf("%lf", &x);

    for (int i = 0; i <= 10; i++) {
        int k = 2 * i + 1;

        S = S + dau * pow(x, k) / giaithua(k);

        dau = -dau;
    }

    printf("Sin x = %lf", S);

    return 0;
}
