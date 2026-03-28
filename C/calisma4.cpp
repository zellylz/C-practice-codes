#include <stdio.h>

int usalma(int taban,int us){
	int i;
	int sonuc=1;
	for(i=0;i<us;i++){
		
		sonuc*=taban;
		
	}
	return sonuc;
	
	
	
	
	
}
int main(){
	int taban;
	int us;
	
	printf("taban ve us u giriniz:");
	scanf("%d %d",&taban,&us);
	
	printf("%d",usalma(taban,us));
	
	return 0;
	
	
}
