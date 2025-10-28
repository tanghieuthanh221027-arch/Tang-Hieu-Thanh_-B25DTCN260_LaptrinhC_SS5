#include <stdio.h>
int main (){
	int a , b ;
	printf("Nhap 2 so a va b :") ;
	scanf("%d %d" , &a , &b) ;
	if (a == b){
		printf("Hai so bang nhau");
	}else if (a > b){
		printf("So lon hon la : %d" , a);
	}else {
		printf("So lon hon la : %d" , b);
	}
	return 0 ; 
}
