#include<stdio.h>
#include<math.h>

int main(){
	int v;
	printf("Hay nhap vao 1 so nguyen: ");
	scanf("%d",&v);
	
	if (v%3==0 && v%5==0)
		printf("So vua nhap chia het cho ca 3 va 5");
	else if (v%3==0)
	    printf("So vua nhap chia het cho 3");
	else if (v%5==0)
	    printf("So vua nhap chia het cho 5");
	else
	    printf("So vua nhap khong chia het cho 3 va 5");
	
	}


