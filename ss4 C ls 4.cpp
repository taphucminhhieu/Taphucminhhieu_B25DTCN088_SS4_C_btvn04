#include <stdio.h>

int main () {
	int a;
	printf("nhap thang:");
	scanf("%d",&a);
	
	switch(a) {
	case 2:
		printf("thang 2 co 28 hoac 29 ngay\n");
		break;
	case 4: case 6: case 9: case 11:
		printf("thang %d co 30 ngay\n",a);
		break;
	case 1: case 3: case 5 : case 7 : case 8: case 10 : case 12:
		printf("thang %d co 31 ngay\n",a);
		break;
	default:
		printf("thang %d khong hop le\n",a);
}

}
