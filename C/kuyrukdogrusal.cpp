#include <stdio.h>
#include <stdlib.h>

#define BOYUT 5
int Kuyruk[BOYUT];
int ilk=-1,son=-1; //front, rear

int DoluMu(){
    if(son==BOYUT-1) //son indeks dizi boyutu kadar olmuþsa kuyruk doludur
        return 1;
    return 0;
}
int BosMu(){
    if(ilk==-1)
        return 1;
    return 0;
}

void Enqueue(int x){ //Eleman Ekleme
    if(DoluMu()==1){
        printf("Kuyruk dolu, eleman eklenemez!\n");
        return;
    }
    if(ilk==-1){//kuyruk boþ iken eleman eklendiðinde ilk deðerini 0 yap, if(BosMu())
    	ilk=0;//veya ilk++;
	}        
    son++; //her eklemede son deðeri 1 arttýr
    Kuyruk[son]=x;
    printf("%d eklendi.\n",x);
}

void Dequeue(){ //Eleman Çýkarma
    if(BosMu()){
        printf("Kuyruk BOS!\n");
        return;
    }
    int cikan=Kuyruk[ilk]; //kuyruðun baþýndaki elemaný cikan deðiþkenine kopyala (yazdýrmak için)
    
    if(ilk==son){ //ilk ve son eþit ise tek eleman kalmýþtýr, kuyruðu tamamen boþaltmak için ilk ve son deðerini -1 yap
        ilk=-1;
        son=-1;
    }
    else{
    	ilk++; //her çýkarmada kuyruðun baþýný arttýr (bir sonraki sýradaki elemaný göstersin) 
	}
    printf("%d cikarildi.\n",cikan);
}

void Listele(){
    if(BosMu()){
        printf("Kuyrukta eleman yok!\n");
        return;
    }
    printf("Kuyruk elemanlari:");
    int i;
    for(i=ilk;i<=son;i++){ //Kuyruðun baþýndan sonuna kadar döngü oluþtur
        printf("%d ",Kuyruk[i]);
    }
    printf("\n");
}

int main() {

	//Ekle-Çýkar-Listele-KuyruktakiElemanSayisi-Kuyruðun ilk elemaný/son elemaný-Çýkýþ þeklinde menü yapýlacak
    Enqueue(4);
    Enqueue(9);
    Enqueue(12);
    Listele();
    Dequeue();
    Dequeue();
    Dequeue();
    Listele();
    Enqueue(2);
    Listele();
    
}
