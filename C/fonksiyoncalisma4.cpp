#include <stdio.h>

int faktor(int sayi){
	 int fact=1;
	 
	 for(;sayi>0;sayi--){
	 	
	 	fact*=sayi;
	 }
	 return fact;
}
int main(){
	int n;
	
	printf("faktoriyel istediginiz sayiyi giriniz:");
	scanf("%d",&n);
	
	printf("sonuc:%d",faktor(n));
	return 0;
}

