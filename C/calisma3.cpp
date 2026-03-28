#include <stdio.h>
int alanhesap(int yaricap){
	int pi=3.14;
	int alan;
	alan=pi*yaricap*yaricap;
	return alan;
	
	
}

int cevrehesap(int yaricap){
	int pi=3.14;
	int cevre;
	cevre= 2*pi*yaricap;
	return cevre;
	
	
}

int main(){
    int yaricap;	
	printf("yaricapi giriniz:");
	scanf ("%d",&yaricap);
	
	printf("alan=%d",alanhesap(yaricap));
	printf("cevre=%d",cevrehesap(yaricap));
	
	return 0;
	
	
	
	
	
	
}
