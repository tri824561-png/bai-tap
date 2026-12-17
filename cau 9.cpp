#include <stdio.h>
#include <math.h>

int main() {
    float x[10], S = 0;

    for (int i = 0; i < 10; i++) {
        printf("Nhap x[%d]: ", i + 1);
        scanf("%f", &x[i]);
    }

    for (int i = 1; i <= 10; i++) {
        S = S + pow(x[i - 1], i);
    }

    printf("Tong S = %f", S);

    return 0;
}
