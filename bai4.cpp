#include <stdio.h>
int main(){
	float money , tax , result ;
	printf("Nhap muc thu nhap trong 1 thang :");
	scanf("%f" , &money);
	if(tien <= 5){
		thue = 0.05 ;
	}else if(tien > 5 && tien <= 10){
		thue = 0.1 ;
	}else {
		thue = 0.15 ;
	}
	thuephaidong = tien * thue ;
	printf("Thue phai dong la : %.2f" , thuephaidong) ;
	return 0 ;
}
