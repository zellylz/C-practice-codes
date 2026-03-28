#include <stdio.h>
	//Deðerleri deðiþtirmek için kutularýn içine eriþmemiz gerekiyor.***ÖNEMLÝ***
	int degerdegis(int *a,int *b){
		int gecici=*a;
		
		
		*a=*b;
		
		
		*b=gecici;
		
		
	}
	
	
	
int main(){
	
	int x;
	int y;
	
	printf("1.sayiyi giriniz:");
	scanf("%d",&x);
	
	printf("2.sayiyi giriniz:");
	scanf("%d",&y);
	
	degerdegis(&x,&y);
	
	printf("x=%d  y=%d",x,y);
	
	return 0;
}
