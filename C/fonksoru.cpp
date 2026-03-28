#include <stdio.h>
int sayibul(int dizi[],int uzunluk,int sayi){
	int i;
	for(i=0;i<uzunluk;i++){
		if(dizi[i]==sayi){
			
			printf("%d sayisinin konumu %d dir.",sayi,i+1);
			
		}
		else{
		
		}
	}

	}
	
	

int main(){
	int dizi[10]={11,22,33,44,55,66,77,88,99,10};
	int sayi;
	
	printf("istedigin sayiyi gir:");
	scanf("%d",&sayi);
	
	sayibul(dizi,10,sayi);
	return 0;
	
	
}
