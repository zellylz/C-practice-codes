#include <stdio.h>
int toplam(int n,int *pr){
	int i,toplam;
	for(i=0;i<n;i++){
		printf("%d. sayiyi giriniz:",(i+1));
		scanf("%d",(pr+i));
		toplam=toplam+*(pr+i);
		
		
		
	}
	return toplam;
	
	
	
	
	
}
int main(){
	int n;
	int sonuc;
	printf("kac sayi gireceksiniz:");
	scanf("%d",&n);
	int *p=(int*)malloc(n*sizeof(int*));
	sonuc=toplam(n,&p);
	printf("sonucunuz:%d",sonuc);
	return 0;
	
	
	
	
	
	
	
}
