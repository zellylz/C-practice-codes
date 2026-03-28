#include <stdio.h>

void binaryDosyaYaz(){
	FILE *dosya=fopen("binaryDosya.dat","wb");
	if(dosya==NULL){
		printf("Dosya acilamadi!");
		
	}
	int sayilar[10];
	int i;
	for (i=0; i<10; i++){ //1-10 arasý sayýlarý diziye aktar.
		sayilar[i] = i+1;
	}		
		
	fwrite(sayilar, sizeof(sayilar), 1, dosya);
	fclose(dosya);
	printf("ikili dosyaya yazildi.\n");
}

void binaryDosyaOku(){
	FILE *dosya=fopen("binaryDosya.dat","rb");
	if(dosya==NULL){
		printf("Dosya acilamadi!");
		;
	}
	printf("ikili dosya okunuyor:\n");
	int sayilar[10];
	int i;
	fread(sayilar,sizeof(sayilar),1,dosya);//dosyayý okuyup içeriðini sayilar dizisine aktar
	for(i=0;i<10;i++){
		printf("%d ",sayilar[i]);
	}
	fclose(dosya);
}

int main(){
	
	binaryDosyaYaz();
	binaryDosyaOku();
}
