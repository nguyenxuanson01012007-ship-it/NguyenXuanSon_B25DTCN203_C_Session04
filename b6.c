#include<stdio.h>
int main (){
	int sodiencu, sodienmoi, sodien, tiendien;
	
	printf("Nhap so dien cu: ");
	scanf("%d", &sodiencu);
	
	printf("Nhap so dien moi: ");
	scanf("%d", &sodienmoi); 
	
	sodien = sodienmoi - sodiencu;
	
	if (sodien < 50){
		tiendien = sodien * 10000;
		printf("Gia dien la: %d VND", tiendien);
	} else if(sodien < 100){
		tiendien = sodien * 15000;
		printf("Gia dien la: %d VND", tiendien);
	} else if(sodien < 150){
		printf("Gia dien la: %d VND", tiendien);
		tiendien = sodien * 20000;
	} else if(sodien < 200){
		tiendien = sodien * 25000;
		printf("Gia dien la: %d VND", tiendien);
	} else {
		tiendien = sodien * 30000;
		printf("Gia dien la: %d VND", tiendien);
	}
	return 0;
}


