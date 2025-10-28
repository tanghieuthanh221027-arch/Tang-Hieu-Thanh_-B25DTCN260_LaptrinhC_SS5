#include <stdio.h>
int main (){
	float he_so_luong ;
	int ngay_cong , luong , chuc_vu;
	int phu_cap = 0 , thuong = 0 ; // tranh loi bien rac 
	printf("Nhap he so luong :");
	scanf("%f" , &he_so_luong);
	printf("Nhap ngay cong :");
	scanf("%d" , &ngay_cong);
	printf("Nhap chuc vu(1:Nhan vien ,2:To truong ,3:Quan ly) :");
	scanf("%d" , &chuc_vu);
	if(chuc_vu == 1){
		phu_cap = 500000 ;
	}else if(chuc_vu == 2){
		phu_cap = 1000000 ;
	}else {
		phu_cap = 2000000 ;
	}
	if(ngay_cong > 26) {
		thuong = (ngay_cong - 26 ) * 200000;
	}
	luong = ngay_cong * 160000 * he_so_luong + phu_cap + thuong ;
	printf ("Tong luong : %d " , luong);
	return 0 ;   
} 
