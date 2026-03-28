#include <stdio.h>
int sayibul(int dizi[],int uzunluk,int sayi){
	
	int i;
	
	for(i=0;i<uzunluk;i++){
		if(dizi[i]==sayi){
			printf("aradiginiz sayi %d  dizinin %d . elemani",sayi,i+1);
			
			
		}
		
		
	}
	
	
	

}

int main(){
	
	int i;
	int eleman;
	int sayi;
	
	printf ("diziniz kac elemanli:");
	scanf("%d",&eleman);
	
	int dizi[eleman];
	
	for(i=0;i<eleman;i++){
		printf("eleman giriniz:");
		scanf("%d",&dizi[i]);
		
	}
	
	printf("aradiginiz sayiyi giriniz:");
	scanf("%d",&sayi);
	
	sayibul(dizi,eleman,sayi);
	
	return 0;
	
	
	
	
	
	
	
	
}

