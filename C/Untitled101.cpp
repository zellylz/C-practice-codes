#include <stdio.h>
int sum(int dizi[],int i,int eb){
	if(dizi[i]>dizi[eb]){
		eb=i;
	}
    if(i==9){
    	printf("dizinin en buyuk elamaný:%d",dizi[eb]);
    	return 0;
	}
	else{
		sum(dizi,i+1,eb);
	}
}
int main(){
	int dizi[10];
	int eb=0;
	int i=0;
	int j;
	for(j=0;j<10;j++){
		printf("%d.elemani gir:",j+1);
		scanf("%d",&dizi[j]);
	}
	sum(dizi,i,eb);
}
