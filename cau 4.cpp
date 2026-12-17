#include <stdio.h>

int max(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int a, b;

    printf("Nhap a va b: ");
    scanf("%d%d", &a, &b);

    printf("So lon nhat la: %d", max(a, b));

    return 0;
}
