#include <stdio.h>

int toplamfark(int *p1,int *p2){
	int toplam,fark;
	toplam=*p1+*p2;
	
	if(*p1>*p2){
		fark= *p1-*p2;
	}
	else{
		fark=*p2-*p1;
	}
	*p1=toplam;
	*p2=fark;
	
	
}

int main(){
	int sayi1,sayi2;
	printf("1. ve 2. sayiyi giriniz:");
	
	scanf("%d %d",&sayi1,&sayi2);
	
	toplamfark(&sayi1,&sayi2);
	
	printf("toplam=%d ve fark=%d",sayi1,sayi2);
	
	
	
	return 0;
	
	
}
