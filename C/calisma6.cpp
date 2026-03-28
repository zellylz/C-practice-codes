#include <stdio.h>

int asalkontrol(int sayi){
	
	int i;
	int j;
	int sayac=0;
	for(i=2;i<sayi;i++){
		sayac=0;
		for(j=2;j<i;j++){
			if(i%j==0){
				sayac++;
				
				
			}
			
			
		}
		
		if(sayac==0){
			
			printf("%d \n",i);
		}
		
		
		
		
	}
	
	}

int main(){
	int sayi;
	printf("sayi giriniz:");
	scanf("%d",&sayi);
	
	asalkontrol(sayi);
	
	return 0;
}
