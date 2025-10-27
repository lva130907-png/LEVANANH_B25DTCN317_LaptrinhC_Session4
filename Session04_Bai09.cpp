#include<stdio.h>
#include<math.h>

int main(){
	int ngay, thang , nam;
	printf("Hay nhap ngay vao day : ");
	scanf("%d",&ngay);
	printf("Hay nhap thang vao day : ");
	scanf("%d",&thang);
	printf("Hay nhap nam vao day : ");
	scanf("%d",&nam);
	
	if( thang < 1 || thang > 12)
	printf("Ngay thang nam khong hop le");
	
	int SoNgay;
	switch (thang) {
		case 1 : case 3: case 5 : case 7 : case 8 : case 10 : case 12 :
			SoNgay = 31;
			break;
		case 4 : case 6 : case 9 : case 11 :
			SoNgay = 30;
			break;
		case 2:
			if ( (nam % 4 == 0 && nam % 100 !=0) || nam % 400 == 0 )
			SoNgay = 29;
			else
			SoNgay = 28;
			break;
	}
	if (ngay >= 1 && ngay <= SoNgay)
        printf("Ngay thang nam hop le");
    else
        printf("Ngay thang nam khong hop le");

    return 0;
	

}

