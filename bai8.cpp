#include <stdio.h>
int main (){
	float V , sum ;
	printf("Nhap the tich nuoc da su dung :") ;
	scanf("%f" , &V);
	if(V < 0){
		printf("The tich khong hop le") ;
	}else if(V <= 10){
		sum = V * 6000 ;
		printf("Tong tien : %.2f" , sum);
	}else if(V > 10 && V <= 20){
		sum = 10 * 6000 + (V - 10) * 7000 ;
		printf("Tong tien : %.2f" , sum);
	}else if(V > 20 && V <= 30){
		sum = 10 * 6000 + 10 * 7000 + (V-20)*8500 ;
		printf("Tong tien : %.2f" , sum); 
	}else {
		sum = 10 * 6000 + 10 * 7000 + 10 * 8500 + (V - 30) * 10000 ;
		printf("Tong tien : %.2f" , sum); 
	}
	return 0 ;
}
