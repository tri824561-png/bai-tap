#include <stdio.h>
#include <ctype.h>

void ChuThuong(char *s) {
    while (*s != '\0') {
        *s = tolower((unsigned char)*s);
        s++;
    }
}

void ChuHoa(char *s) {
    while (*s != '\0') {
        *s = toupper((unsigned char)*s);
        s++;
    }
}

int main() {
    char s[100], a[100];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    s[strcspn(s, "\n")] = '\0';

    strcpy(a, s);

    ChuThuong(s);
    printf("Chuoi chu thuong: %s\n", s);

    ChuHoa(a);
    printf("Chuoi chu hoa: %s\n", a);

    return 0;
}
