#include <stdio.h>
int main () {
	 int thang;
	 print("Nhap vao thang (1-12):");
	 scanf("%d", &thang);
	 switch (thang) {
	 	case 3:
	 	case 4:
	 	case 5:
	 		printf("Mua xuan\n");
	 		break;
	 	case 6:
	 	case 7:
	 	case 8:
	 		printf("Mua he\n");
	 		break;
	 	case 9:
	 	case 10:
	 	case 11:
	 		printf("Mua thu\n");
	 		break;
	 	case 12:
	 	case 1:
	 	case 2:
	 		printf("Mua dong\n");
	 		break;
	 	default:
	 		printf("Thang khong hop le!\n");
	}
	return 0;
}
	    
