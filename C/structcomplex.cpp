#include <stdio.h>

struct Complex{
	float gercel;
	float sanal;
};

//Topla fonksiyonu 2 adet Complex tipinde sayý alýp toplar 
//ve sonucu yine Complex tipinde bir deðiþken olarak dönderir.
//Fonksiyon tipi struct Complex olur
struct Complex Topla(struct Complex a,struct Complex b){
	struct Complex toplam;
	toplam.gercel=a.gercel+b.gercel;
	toplam.sanal=a.sanal+b.sanal;
	return toplam;
}

main(){
	struct Complex sayi1,sayi2,sonuc;//struct Complex tipinde 3 adet karmaþýk sayý tanýmla
	sayi1.gercel=2;
	sayi1.sanal=4.6;
	
	sayi2.gercel=2.5
	sayi2.sanal=1.2;
	
	sonuc=Topla(sayi1,sayi2);
	printf("Toplam: %f + %f i",sonuc.gercel,sonuc.sanal);
}
