#include <stdio.h>
int bolucu(int *p1,int *p2){
	int bolum,kalan;
	if(*p1>*p2){
		bolum=*p1/ *p2;
		kalan= *p1%*p2;
			}
			else{
				bolum= *p2 / *p1;
				kalan= *p2 % *p1;
			}
	
	*p1= bolum;
	*p2=kalan;
}
int main(){
	int sayi1,sayi2;
	scanf("%d %d ",&sayi1,&sayi2);
	bolucu(&sayi1,&sayi2);
	printf("bolum=%d ve kalan=%d",sayi1,sayi2);
	return 0;
} 
