#include <stdio.h>

int basamak(int sayi){


   int i;
   
   i=0;
   while(sayi>0){
   
   sayi=sayi/10;
   i++;
}
return i;
}

int main(){
	int sayi;
	scanf("%d",&sayi);
	printf("%d",basamak(sayi));
	
	return 0;
}







