#include <stdio.h>
int main() {
	int so;
	printf("Nhap mot chu so (0-9):")
	scanf("%d", & so);
	switch (so) {
		case 0: printf("khong\n"); break;
		case 1: printf("Mot\n"); break;
		case 2: printf("Hai\n"); break;
		case 3: printf("Ba\n"); break;
		case 4: printf("Bon\n"); break;
		case 5: printf("Nam\n"); break;
		case 6: printf("Sau\n"); break;
		case 7: printf("Bay\n"); break;
		case 8: printf("tam\n"); break;
		case 9: printf("Chin\n"); break;
		default: printf("Khong phai chu so tu 0 den 9!\n");
	}
	return 0;
}
