#include <stdio.h>
int fonk(int a,int b){
	int sonuc;
	sonuc=a*a*b*b;
	return sonuc;
}
int main(){
	int sayi1;
	int sayi2;
	printf("birinci sayiyi giriniz:");
	scanf("%d",&sayi1);
	printf("Ýkinci sayiyi giriniz:");
	scanf("%d",&sayi2);
	int sonuc;
	sonuc=fonk(sayi1,sayi2);
	printf("%d",sonuc);
	return 0;
}
