#include <stdio.h>
int toplam(int n,int *p){
	
	int i,toplam=0;
	for(i=0;i<n;i++){
		toplam=toplam+*(p+i);
	}
	
	return toplam;
}
int main(){
	int n,i;
	int sonuc;
	printf("kac sayilik dizi olusturacaksiniz:");
	scanf("%d",&n);
	int dizi[n];
	
	for(i=0;i<n;i++){
		printf("sayi giriniz:");
		scanf("%d",&dizi[i]);
		}
	int *p=dizi;
	sonuc=toplam(n,p);
	printf("sonucunuz:%d",sonuc);
	return 0;
}      
