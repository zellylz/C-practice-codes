#include<stdio.h>

int mukemmelkontrol(int sayi)
{
	int i,a=0;
	for(i=0;i<sayi;i++)
	{
		if(sayi%i==0)
		a+=i;
	}
	if(sayi!=a)
	{
		return -1;
	}
	return 1;
}
int mukkemmelolmayansil(int dizi[],int uzunluk)
{
	int i;
	for(i=0;i<uzunluk;i++){
		if(mukemmmelkontrol(dizi[i]) == -1)
		{
			dizi[i]=-1;
		}
	}
}
int diziyazdir(int dizi[],int uzunluk){
	printf ("dizi:");
	int i;
	for(i=0;i<uzunluk;i++){
		printf("%d",dizi[i]);
	}
	printf("\n");
}

int main(){
	int dizi[]={3,6,7,11,28,15};
	int uzunluk=6;
	
	printf("Dizinin ilk hali: ");
	diziyazdir(dizi,uzunluk);
	
	mukemmelolmayansil(dizi,uzunluk);
	
	diziyazdir(dizi,uzunluk);
	
	return 0;
}
