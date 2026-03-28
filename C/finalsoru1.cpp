#include <stdio.h>
int main(){
	int sayi,i,toplam=0;
	
	printf("sayi giriniz:");
	scanf("%d",&sayi);
	for(i=1;i<sayi;i++){
		if(sayi%i==0){
			toplam=toplam+i;
		}
	}
	if(toplam==sayi){
		printf("toplam sayinin kendisine esittir.");
		
	}
	else{
		printf("toplam sayinin kendisine esit degildir.");
	}
	
	
	
	return 0;
	
}
