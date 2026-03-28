#include <stdio.h>
int diziyazdir(int dizi[],int uzunluk){
	int i;
	for(i=0;i<uzunluk;i++){
		printf("%d\n",dizi[i]);
		
	}
	
	
}



int main(){
	int sayilar[5]={2,3,4,5,6};
	diziyazdir(sayilar,5);
	
	return 0;
}

