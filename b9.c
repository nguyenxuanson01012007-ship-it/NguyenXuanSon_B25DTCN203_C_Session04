#include<stdio.h>
int main (){
	int day,month,year;
	int maxday;
	
	printf("ban hay nhap ngay :");
	scanf("%d",&day);
	
	printf("ban hay nhap thang :");
	scanf("%d",&month);
	
	printf("ban hay nhap nam :");
	scanf("%d",&year);
	
	if (month<1 || month>12){
		printf("ngay thang nam khong hop le ");
	}
	switch(month){
		case 1 : case 3 : case 5 : case 7 : case 8 : case 10 : case 12 : 
			maxday=31;
			break;
		case 4 : case 6 : case 9 : case 11 :
			maxday=30;
			break;
		case 2 :
			if((year %4 ==0 && year % 100 !=0) ||(year % 400 ==0)){
				maxday=29;
			}
			else{
				maxday=28;
			}
			break;
	
		default :
			maxday=0;
	}
	if(day<1 || day>maxday){
		printf("ngay %d thang %d nam %d khong hop le",day,month,year);
	}
	else{
		printf("ngay %d thang %d nam %d hop le",day,month,year);
	}
	
	
	return 0;
}

