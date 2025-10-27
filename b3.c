#include<stdio.h>
int main(){
	int a;
	printf("hay nhap mot so nguyen");
	scanf("%d",&a);
	
	if (a%3==0 &&a %5 ==0){
		printf("so ban vua nhap vua chia het cho 3 va 5");
	}
	else if (a%3==0){
		printf("so ban vua nhap chia het cho 3");
	}
	else if (a %5==0 ){
		printf ("so ban vua nhap chia het cho 5");
	}
	else {
		printf("so ban vua nhap khong chia het cho 3 va 5");
	}
	
	return 0;
}


