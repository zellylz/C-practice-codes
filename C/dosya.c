#include <stdio.h>
void NotKaydet(){
	
	FILE *dosya=fopen("ogrenciler.txt","w");
	if(dosya==NULL){
		printf("Dosya acilamadi!");
		exit(0);
	}	
	
	int i,vize,final;
	char isim[20];
	//Baþlýk satýrý ekle:
	fprintf(dosya,"Adi\t\tVize\tFinal\n");
	
	for(i=0;i<2;i++){ //Öðrenci sayýsý kadar döngü oluþtur (Öðrenci sayýsý da kullanýcýdan alýnmalýdýr)
		//Kullanýcýdan ad,vize,final al
		printf("%d.ogrenci adi:",i+1);
		scanf("%s",isim);
		printf("%d.ogrenci vize:",i+1);
		scanf("%d",&vize);
		printf("%d.ogrenci final:",i+1);
		scanf("%d",&final);
		
		//her öðrenci için bilgileri tek satýr olarak dosyaya yaz
		fprintf(dosya,"%s\t\t%d\t%d\n",isim,vize,final);	
	}
	fclose(dosya);
	printf("Dosya yazma tamamlandi.\n");
}

void NotlariOku(){
	FILE *dosya=fopen("ogrenciler.txt","r");
	if(dosya==NULL){
		printf("Dosya okunamadi!");
		exit(0);
	}
	char isim[50];
	int vize,final;
	
	// Dosyanýn ilk baþlýk satýrýný oku ve ekrana yazdýr
    char baslik[100];
    fgets(baslik, sizeof(baslik), dosya);
    printf("%s", baslik);
	
	while(fscanf(dosya,"%s\t\t%d\t%d",isim,&vize,&final)!=EOF){ //dosyadan okuyup isim,vize,final deðiþkenlerine aktar
		printf("%s\t\t%d\t%d\n",isim,vize,final);//veriyi ekrana yaz
	}
	fclose(dosya);
	printf("\nDosya okuma tamamlandi.");
}
int main(){
	NotKaydet();	
	NotlariOku();
}
