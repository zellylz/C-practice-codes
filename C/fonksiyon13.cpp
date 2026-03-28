#include <stdio.h>
int uzunluk(char dizi[]){
	int i;
	while(dizi[i]!='\0'){
		
		i++;
		
	}
	return i;
}
int main(){
	char isim[10];
	scanf("%s",&isim);
	printf("%d",uzunluk(isim));
	
	
	return 0;
	
	
	
	
}
