#include <stdio.h>
#include <string.h>

int DemTH(char *s) {
    int dem = 0;

    while (*s != '\0' && *(s + 1) != '\0') {
        if (*s == 't' && *(s + 1) == 'h') {
            dem++;
            s += 2;
        } else {
            s++;
        }
    }

    return dem;
}

int main() {
    char s[200];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    printf("So lan xuat hien 'th': %d", DemTH(s));

    return 0;
}
