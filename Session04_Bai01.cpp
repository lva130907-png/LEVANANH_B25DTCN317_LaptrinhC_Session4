#include<stdio.h>
#include<math.h>

int main(){
	int v;
	printf("Hay nhap vao day mot so nguyen:");
	scanf("%d",&v);
	
	if(v > 0){
		printf("\nSo nay la so duong");
	} else if (v < 0){
		printf("\nSo nay la so am");
	} else
	    printf("\nSo nay la so 0");
}

