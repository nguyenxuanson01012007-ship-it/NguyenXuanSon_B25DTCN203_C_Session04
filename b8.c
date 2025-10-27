#include<stdio.h>
int main (){
	int a,b,c;
	
	printf ("ban hay nhap canh a :");
	scanf ("%d",&a);
	
	printf ("\nhay nhap canh b :");
	scanf ("%d",&b);
	
	printf ("\nhay nhap canh c :");
	scanf ("%d",&c);
	
	if (a + b > c && a + c > b && b + c > a){
		printf ( "a,b,c la 3 canh cua 1 tam giac");
	}
	else{
		printf ("a,b,c khong phai 3 canh cua mot tam giac");
	}
	
	return 0;
}

