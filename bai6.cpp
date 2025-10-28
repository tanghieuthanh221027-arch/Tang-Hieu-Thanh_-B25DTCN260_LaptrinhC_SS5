#include <stdio.h>
int main (){
	float a , b ;
	char toantu ;
	printf("Nhap so a :");
	scanf("%f" , &a);
	printf("Nhap so b :");
	scanf("%f" , &b);
	printf("Nhap toan tu :");
	scanf(" %c" , &toantu);
	switch(toantu){
		case '+' : {
			float sum = a + b ;
			printf("%.2f" , sum);
			break;
		}
		case '-' : {
			float minus = a - b ;
			printf("%.2f" , minus);
			break;
		}
		case '*' : {
			float accumulation = a * b ;
			printf("%.2f" , accumulation); 
			break;
		}
		case '/' : {
			if(b == 0) {
				printf("Khong chia duoc cho 0");
			}else {
				float divide = a / b ;
				printf("%.2f" , divide);
			}
		}
		default : {
			printf("Toan tu khong hop le");
			break;
		}
	
	}
    
	return 0 ;
}
