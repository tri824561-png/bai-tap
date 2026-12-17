#include <stdio.h>

int main() {
    float x[10], S = 0;

    for (int i = 0; i < 10; i++) {
        printf("Nhap x[%d]: ", i);
        scanf("%f", &x[i]);
    }

    for (int i = 0; i < 10; i++) {
        S = S + x[i] * x[i];
    }

    printf("Tong S = %f", S);

    return 0;
} 
