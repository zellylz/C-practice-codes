#include <stdio.h>
int toplam(int sayi1,int sayi2){

int i;
int toplam=0;
for(i=sayi1+1;i<sayi2;i++){
	toplam=toplam+i;
	
}
return toplam;
	
	
	
}
int main(){
	int s1,s2;
	printf("kucuk sayiyi ve buyuk sayiyi giriniz:");
	scanf("%d  %d",&s1,&s2);
	printf("%d",toplam(s1,s2));
	
	return 0;
}

