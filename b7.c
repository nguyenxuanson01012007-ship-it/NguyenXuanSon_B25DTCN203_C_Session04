#include<stdio.h>
int main (){
	int a;
	printf("ban hay hay nhap 1 mot nam bat ky :");
	scanf ("%d",&a);
	
	if(a % 4 ==0 && a % 100 !=0){
		printf ("nam %d la nam nhuan",a);
	}
	else if (a % 100==0){
		printf ("nam %d nam nhuan",a);
	}
	else{
		printf("nam %d khong phai la nam nhuan ",a);
	}
	
	return 0;
}


