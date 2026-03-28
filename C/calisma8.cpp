#include <stdio.h>

int fakt(int sayi){
	int i;
	int fak=1;
	
	for(i=1;i<=sayi;i++){
		fak*=i;
		
		
	}
	return fak;
	
	
}

int main(){
	int sayi;
	printf("sayi giriniz");
	scanf("%d",&sayi);
	
	printf("%d",fakt(sayi));
	return 0;
	
	
	
}
