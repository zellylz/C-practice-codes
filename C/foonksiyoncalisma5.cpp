#include <stdio.h>
#include <stdlib.h>

int asalmi(int sayi){
	int i;
	
	for(i=2;i<sayi;i++){
		
		if(sayi%i==0){
			return 0;
		}
	else{
		
		return 1;
	}	
		
		
	}
	
	
}

int main(){
	system ("Color d");
	int s;
	
	printf ("bir sayi giriniz:");
	scanf("%d",&s);
	
	if (asalmi(s)==0){
		
		printf("Girdiginiz sayi asal degildir...");
		
	}
	else{
		printf("Girdiginiz sayi asaldir..");
	} 
	
	
	return 0;
	
}
