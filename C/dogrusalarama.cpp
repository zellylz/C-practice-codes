#include <stdio.h>
#include <stdlib.h>

int dogrusal(int dizi[],int size,int istenen){
	if(dizi[size]==istenen){
		printf("%d",istenen);
		return 0;
	}
	else if(size==0){
		printf("bulunamadi"); 
		return 0;
	}
	dogrusal(dizi,size-1,istenen);
}
int main(){
	int dizi[4]={1,2,3,4};
	dogrusal(dizi,4,9);
	return 0;
}
