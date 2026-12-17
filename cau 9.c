#include <stdio.h>
#include <string.h>

char *so[] = {
    "khong", "mot", "hai", "ba", "bon",
    "nam", "sau", "bay", "tam", "chin"
};

void DocSo(int n) {
    int tram = n / 100;
    int chuc = (n / 10) % 10;
    int donvi = n % 10;

    printf("%s tram ", so[tram]);

    if (chuc == 0 && donvi != 0) {
        printf("le %s", so[donvi]);
    }
    else if (chuc == 1) {
        printf("muoi ");

        if (donvi == 5)
            printf("lam");
        else if (donvi != 0)
            printf("%s", so[donvi]);
    }
    else if (chuc > 1) {
        printf("%s muoi ", so[chuc]);

        if (donvi == 1)
            printf("mot");
        else if (donvi == 4)
            printf("tu");
        else if (donvi == 5)
            printf("lam");
        else if (donvi != 0)
            printf("%s", so[donvi]);
    }
}

int main() {
    int n;

    printf("Nhap so co 3 chu so: ");
    scanf("%d", &n);

    if (n < 100 || n > 999) {
        printf("Vui long nhap so tu 100 den 999!");
    } else {
        printf("Cach doc: ");
        DocSo(n);
    }

    return 0;
}
