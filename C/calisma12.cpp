#include <stdio.h>
int diziyazdir(int dizi[],int uzunluk){
	int i;
	for(i=0;i<uzunluk;i++){
		printf("%d\n",dizi[i]);
		
	}
		
}
int ters(int dizi1[],int dizi2[]){
	int i;
	int j=3;
	for(i=0;i<4;i++){
		dizi2[j]=dizi1[i];
		j--;
		
		
	}
	
	
	
}

int main(){
	int sayilar2[4];
	int sayilar[4]={4,5,6,7};
	diziyazdir(sayilar,4);
	
	ters(sayilar,sayilar2);
	
	printf("\n");
	diziyazdir(sayilar2,4);
	return 0;
}
