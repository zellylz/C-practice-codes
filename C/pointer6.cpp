#include <stdio.h>
int tersyaz(int *p,int uzunluk){
	int i;
	
	for(i=uzunluk-1;i>=0;i--){
		
		
		printf("%d",p[i]);
		
		
	}
	
	
	
}
int main(){
	int i;
	int dizi[5];
	
	for(i=0;i<5;i++){
	scanf("%d",&dizi[i]);
		}
	
	tersyaz(dizi,5);
	
	
	
	return 0;
}

