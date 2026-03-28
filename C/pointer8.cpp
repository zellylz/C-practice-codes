#include <stdio.h>
int toplam(int n,int *ptr){
	int i,toplam=0;
	for(i=0;i<n;i++){
		printf("%d. sayiyi giriniz:",i+1);
		scanf("%d",(ptr+i));
		toplam=*(ptr+i)+toplam;
	}
	
	return toplam;
	
	
}
int main(){
	int n,sonuc;
	printf("kac adet sayi gireceksiniz:");
	scanf("%d",&n);
	
	int *p=(int*)malloc(n*sizeof(int));
	sonuc=toplam(n,p);
	printf("sayilarinizin toplami=%d",sonuc);
	
	
	return 0;
}

