#include <stdio.h>

void SapXep(int *a, int n, int tang) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((tang && *(a + i) > *(a + j)) ||
                (!tang && *(a + i) < *(a + j))) {

                temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
}

void XuatMang(int *a, int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", *(a + i));
}

int main() {
    int a[100], b[100], n;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
        b[i] = a[i];
    }

    SapXep(a, n, 1);
    printf("Mang tang dan: ");
    XuatMang(a, n);

    SapXep(b, n, 0);
    printf("\nMang giam dan: ");
    XuatMang(b, n);

    return 0;
}
