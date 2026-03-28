#include <stdio.h>

void hatayibas(int hata){
	
	printf("%d",hata);
}

int main (){
	int sayi;
	printf("bir sayi giriniz:");
	scanf("%d",&sayi);
	
	if(sayi<0){
		
		hatayibas(404);
		
	}
	else{
		printf("tebrikler");
		
	}
	return 0;
}
