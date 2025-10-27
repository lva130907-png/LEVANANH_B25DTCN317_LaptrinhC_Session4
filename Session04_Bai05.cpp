#include<stdio.h>
#include<math.h>

int main(){
	float chisocu, chisomoi, sodien, tiendien1, tiendien2, tiendien3,tiendien4,tiendien5;

	
	printf("Hay nhap chi so cu (chi so cong to dien o dau thang): ");
	scanf("%f",&chisocu);
	printf("Hay nhap chi so moi (chi so cong to dien o cuoi thang): ");
	scanf("%f",&chisomoi);
	
	sodien = chisomoi-chisocu;
	
	if(0<= sodien && sodien <50){
	tiendien1 = 10000*sodien;
	printf("Tien dien tieu thu trong thang la: %.0f VND",tiendien1);
	
}   else if (50<=sodien && sodien <100){
	tiendien2 = 15000*sodien;
	printf("Tien dien tieu thu trong thang la: %.0f VND",tiendien2);
	
}   else if (100<=sodien && sodien <150){
	tiendien3 = 20000*sodien;
	printf("Tien dien tieu thu trong thang la: %.0f VND",tiendien3);
	
}   else if (150<=sodien && sodien <200){
	tiendien4 = 25000*sodien;
	printf("Tien dien tieu thu trong thang la: %.0f VND",tiendien4);
	
}   else if (sodien >=200) {
	tiendien5 = 30000*sodien;
	printf("Tien dien tieu thu trong thang la: %.0f VND",tiendien5);

}   else {
	printf("Tien dien khong kha dung");
}
return 0;
}


