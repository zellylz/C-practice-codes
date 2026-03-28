#include  <stdio.h>

int topla(int sayi1,int sayi2){
	
	return(sayi1+sayi2);
	
}
int main(){
	int a,b;

	printf("1.sayi ve 2.sayi giriniz:");
	scanf("%d  %d",&a,&b);


	
	printf("sonuc: %d",topla(a,b));
    return 0;
}
