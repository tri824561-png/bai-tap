#include <stdio.h>
#include <math.h>

int main() {
    int n;
    double x, S = 1;

    printf("Nhap x: ");
    scanf("%lf", &x);

    printf("Nhap n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        S = S + pow(x, i) / i;
    }

    printf("Tong S = %lf", S);

    return 0;
}
