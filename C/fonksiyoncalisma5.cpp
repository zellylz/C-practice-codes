#include <stdio.h>

int carp(int matris[],int size){
	int i;
	int carpim=1;
	for(i=0;i<size;i++){
		
		carpim*=matris[i];
		
	}
	return carpim;
}

int main(){
	int dizi[5]={1,2,3,4,5,};
	 printf("%d",carp(dizi,5));
	
	return 0;
}
