#include<stdio.h>
#include<math.h>

int main(){
	int v;
	printf("Hay nhap so nguyen dai dien cho thang tu 1-12: ");
	scanf("%d",&v);
	
	switch (v) {
		case 1:
		case 3:
		case 5:
		case 8:
		case 10:
		case 12:
			printf("Thang %d co 31 ngay",v);
			break;
			
		case 4:
		case 6:
		case 9:
		case 11:
			printf("Thang %d co 30 ngay",v);
			break;
		
		case 2:
			printf("Thang co 28 hoac 29 ngay");
			break;
			
		default:
			printf("Thang khong hop le");
			break;
			
			
	}
	
}

