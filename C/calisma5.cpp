#include <stdio.h>

int asalkontrol(int sayi){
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
	
	int sayi;
	printf("sayi giriniz:");
	scanf("%d",&sayi);
	
	printf("%d",asalkontrol(sayi));
	
	return 0;
	
	
}
