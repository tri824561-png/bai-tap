#include <stdio.h>

long long luythua(int a, int n) {
    long long s = 1;

    for (int i = 1; i <= n; i++) {
        s = s * a;
    }

    return s;
}

int main() {
    int n;
    long long S = 0;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        S = S + luythua(i, i);
    }

    printf("Tong S = %lld", S);

    return 0;
}
