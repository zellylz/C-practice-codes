#include <stdio.h>
#include <stdlib.h>
int main(){
	
	system ("Color d");
	char karakter;
	int i,sayac1=0,sayac2=0;
	for (i=0;i<10000;i++){
		printf("Karakter giriniz: ");	
		scanf("%c",&karakter);
		
		if(48<karakter && 57>=karakter){
			printf("%c RAKAM\n",karakter);
			sayac1++;
		}
		else if (karakter > 65 && karakter < 122){
			printf("%c HARF\n",karakter);
			sayac2++;
		}
		else if(karakter==48){
			break;
			
		}
		}
	printf("%d tane rakam %d tane harf vardir.",sayac1,sayac2);
	
	return 0;
}
