#include<stdio.h>
#include<math.h>

int main(){
	int a,b,c;
	printf("Hay nhap vao canh a cua tam giac: ");
	scanf("%d",&a);
	printf("Hay nhap vao canh b cua tam giac: ");
	scanf("%d",&b);
	printf("Hay nhap vao canh c cua tam giac: ");
	scanf("%d",&c);
	
	if(a+b>c && a+c>b && b+c>a )
	printf("La 3 canh cua tam giac");
	else 
	printf("Khong phai 3 canh cua tam giac");
	
	return 0;
	
}

