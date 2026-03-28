#include <stdio.h>
int main(){
	int n,sayi,i;
	int sayac1=0,sayac2=0,sayac3=0;
	printf("kac sayi gireceksiniiz:");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("sayi gir:");
		scanf("%d",&sayi);
		if(sayi>0){
			sayac1++;
			
		}
		else if(sayi==0){
			sayac2++;
			
		}
		else if(sayi<0){
			
			sayac3++;
		}
	}
	
	printf("%d tane pozitif %d tane 0 a esit %d tane negatif",sayac1,sayac2,sayac3);
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
