//Selection Sort
void secmeliSirala(int dizi[],int N){
	int i,j;
	int gecici;
	for(i=0;i<N;i++){
		//en küçük sayýnýn indeksini bul:
		int minIndex=i;
		for(j=i+1;j<N;j++){
			if(dizi[j]<dizi[minIndex])
				minIndex=j;
		}
		//en küçük ile i.indekstekini yer deðiþtir
		gecici=dizi[minIndex];
		dizi[minIndex]=dizi[i];
		dizi[i]=gecici;		
	}
}
int main() {
    int dizi1[5] = {5, 4, 3, 2, 1}; // Sýralanmamýþ dizi
    secmeliSirala(dizi1, 5);

    int a;
    for (a = 0; a < 5; a++) {
        printf("%d ", dizi1[a]); // Boþluk ekleyerek sayýlarý ayýr
    }

    printf("\n"); // Yeni satýr ekle

    return 0; // Fonksiyonun sonuna taþý
}
