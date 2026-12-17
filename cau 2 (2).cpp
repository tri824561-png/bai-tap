#include <stdio.h>
int main() {
	int kwh;
	long tien;
	printf("Nhap so kwh tieu thu: ");
	scanf("%d",&kwh);
	if (kwh < 0) {
		printf("So kwh khong hop le!\n");
		return 0;
	}
	// Chia cho 50 de gom nhom cac muc dien switch (kwh/50) {
	   case 0: // 0-49 kwh
	   tien = kwh * 1678;
	   break;
	case 1: // 50-99 kwh  (kwh == 50 van tinh bang 1678)
	if (kwh == 50)
	tien = 50 * 1678 + (kwh - 50) * 1734;
	} else if (kwh <= 200){
		tien = 50 * 1678 + 50 * 1734 + (kwh - 100) * 2014;
	} else if (kwh <= 300) {
		tien = 50 * 1678 + 50 * 1734 + 100 * 2014 + (kwh - 200) * 2536;
	} else if (kwh <= 400) {
		tien = 50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + (kwh - 300) * 2834;
	} else {
		tien = 50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + 100 * 2834 + (kwh - 400) *2927;
	}
	break;
}
printf("Tong tien dien: %ld d/n", tien);
return 0;
}
