#include <stdio.h>
int main (){
	int SoDien , LoaiHo ;
	float TienBacThang = 0 , PhuPhi = 0 , TongTien = 0 ;
	printf("Nhap so dien :");
	scanf("%d" , &SoDien);
	printf("Nhap loai ho(1:Gia dinh , 2:Kinh doanh , 3:San xuat) :");
	scanf("%d" , &LoaiHo);
	if(SoDien >= 0 && SoDien <= 50){
		TienBacThang = SoDien * 1500 ;
	}else if(SoDien <= 100){
		TienBacThang = 50 * 1500 + (SoDien - 50) * 2000 ;
	}else if(SoDien <= 200){
		TienBacThang = 50 * 1500 + 50 * 2000 + (SoDien - 100) * 2500 ;
	}else {
		TienBacThang = 50 * 1500 + 50 * 2000 + 50 * 2500 + (SoDien - 200) * 3000 ;
	}
	switch(LoaiHo) {
		case 1 : {
			PhuPhi = TienBacThang * 0.05 ;
			break;
		}
		case 2 : {
			PhuPhi = TienBacThang * 0.1 ;
			break;
		}
		case 3 : {
			PhuPhi = TienBacThang * 0.08 ;
			break;
		}
		default :
		printf("loai ho khong hop le");
		return 0 ;
	}
	TongTien = TienBacThang + PhuPhi ;
	printf("Tong tien phai tra la : %.2f" , TongTien) ; 
	return 0 ;
}
