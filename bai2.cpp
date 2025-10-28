#include <stdio.h>
int main (){
	float a , b , x ;
	printf("Nhap 2 so a va b :");
	scanf("%d %d" , &a , &b);
	if(a == 0){
		if(b ==0){
			printf("Phuong trinh vo so nghiem\n");
		}else {
			printf("Phuong trinh vo nghiem\n") ;
		}
	}
	if(a != 0){
		printf("Phuong trinh co 1 nghiem duy nhat\n");
	}
	x = -b / a ;
	printf("Nghiem cua phuong trinh la : %.2f" , x) ;
	return 0 ;
}
