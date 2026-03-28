#include <stdio.h>
#include <string.h>

int kacadet(char dizi[],char istenen){
	int l,i;
	int sayac=0;
	l=strlen(dizi);
	for(i=0;i<l;i++){
		if(dizi[i]==istenen){
			sayac++;
		}
		
		
	}
	return sayac++;
	
	
	
}
int main(){
	char isim[20],harf;
	gets(isim);
	printf("istedigin harf:");
	scanf("%c",&harf);
	printf("%d tane istedigin harf var",kacadet(isim,harf));
	return 0;
}
