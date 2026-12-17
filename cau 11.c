#include <stdio.h>
#include <ctype.h>
int DemTu(char *s) {
    int dem = 0;
    int trongTu = 0;
    while (*s != '\0') {
        if (isalnum((unsigned char)*s)) {
            if (trongTu == 0) {
                dem++;
                trongTu = 1;
            }
        } else {
            trongTu = 0;
        }
        s++;
    }
    return dem;
}
int main() {
    char s[200];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    printf("So tu trong chuoi: %d", DemTu(s));

    return 0;
}
