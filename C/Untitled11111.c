#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Ogrenci{
    char isim[20];
    int no;
    int sinif;
};

void listele(struct Ogrenci ogr[],int N){
	printf("Ogrenci listesi:\n");
    int i;
	for(i=0;i<N;i++){
        printf("adi:%s no:%d sinif:%d\n",ogr[i].isim,ogr[i].no,ogr[i].sinif);
    }
}

int main() {

    //struct Ogrenci tipinde ogrenciler isimli 3 elemanlý dizi tanýmlanmasý:
    //Dizinin her bir elemanýnda struct Ogrenci tipinde bir veri tutulur
    struct Ogrenci ogrenciler[3];
    
    //Dizinin her bir elemanýndaki isim,no,sinif alanlarýna deðer atamasý 
	//kullanýcýdan alýnabilir:
	int i;
    for(i=0;i<2;i++){
        printf("%d.ogrenci icin ad, no ve sinif giriniz:",i+1);
        scanf("%s%d%d",ogrenciler[i].isim,&ogrenciler[i].no,&ogrenciler[i].sinif);
    }
    
    //program içinde deðer atamasý yapýlabilir:
    //ogrenciler dizisinin 3.elemanýna deðer atama:
    strcpy(ogrenciler[2].isim,"Omer"); //bir string'den diðerine kopyalama için strcpy metodu kullanýlýr.(#include <string.h> olmalý)
    ogrenciler[2].no=225044;
    ogrenciler[2].sinif=1;
    
    listele(ogrenciler,3);//ogrenciler dizisi ve eleman sayýsý fonksiyona gönderiliyor
    
    
    return (EXIT_SUCCESS);
}
