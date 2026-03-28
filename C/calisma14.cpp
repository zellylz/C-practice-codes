#include <stdio.h>
int uzunluk(char dizi[]){
	int i=0;
	while(dizi[i]!='\0'){
		
		i++;
		
	}
	return i;
}


int main(){
	char dizi1[10];
	char dizi2[10];
	
	
printf("isim giriniz:\n");
scanf("%s",&dizi1);
printf("ikinci ismi giriniz\n");
scanf("%s",&dizi2);
	
	if(uzunluk(dizi1)==uzunluk(dizi2)){
		printf("esit");
	}
	else{
		printf("esit degil");
		
		
	}
	
	return 0;
}
