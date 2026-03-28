#include <stdio.h>
int mutlak(int sayi){
	if(sayi>0){
		
		return sayi;
	}
	else {
		
		return sayi*-1;
	}
	
	
}
int main(){
	int sayi;
	printf("sayi giriniz:");
	scanf("%d",&sayi);
	
	
	printf("%d",mutlak(sayi));
	return 0;
}
