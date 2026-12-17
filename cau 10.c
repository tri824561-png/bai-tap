#include <stdio.h>
#include <ctype.h>
void InMoiTu(char *s) {
    while (*s != '\0') {
        while (isspace((unsigned char)*s))
            s++;

        if (*s == '\0')
            break;

        while (*s != '\0' && !isspace((unsigned char)*s)) {
            printf("%c", *s);
            s++;
        }

        printf("\n");
    }
}
int main() {
    char s[200];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    printf("Ket qua:\n");
    InMoiTu(s);

    return 0;
}
