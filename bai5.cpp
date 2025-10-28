#include <stdio.h>
int main (){
	int tuoi , gia_ban_dau ;
	float  gia_ve ;
	printf ("Nhap tuoi :");
	scanf("%d" , &tuoi);
	printf("Nhap gia ve ban dau :");
	scanf("%d" , &gia_ban_dau);
	if(tuoi < 0){
		printf("Tuoi khong hop le");
	}else if(tuoi < 6){
		gia_ve = gia_ban_dau * 0 ;
		printf("Tien phai tra : %.2f" , gia_ve);
	}else if(tuoi >= 6 && tuoi <=18){
		gia_ve = gia_ban_dau * 0.5;
		printf("Tien phai tra : %.2f" , gia_ve);
	}else if(tuoi >= 19 && tuoi <= 60){
		gia_ve = gia_ban_dau ;
		printf("Tien phai tra : %.2f" , gia_ve);
	}else {
		gia_ve = gia_ban_dau * 0.7 ;
		printf("Tien phai tra : %.2f" , gia_ve);
	}
	return 0 ;
	
}
