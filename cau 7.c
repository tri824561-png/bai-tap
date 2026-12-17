#include <stdio.h>
#include <string.h>

void DaoNguoc(char *s) {
    char *p = s;
    char *q = s + strlen(s) - 1;
    char temp;

    while (p < q) {
        temp = *p;
        *p = *q;
        *q = temp;

        p++;
        q--;
    }
}

int main() {
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    s[strcspn(s, "\n")] = '\0';

    DaoNguoc(s);

    printf("Chuoi dao nguoc: %s", s);

    return 0;
}
