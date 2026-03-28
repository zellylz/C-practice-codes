#include <stdio.h>
#include <stdlib.h>


typedef struct node{
   int data;
   struct node *sonraki;
   }Node;
   
   
  Node *ilk=NULL;
  
void elemanekle(int dizi[],int size){
	
	Node *yeni=(Node*)malloc(sizeof(Node));
	if(yeni==NULL){
		Printf("bulunamadi");
		
	}
	else{
		int i;
		
		Node *gecici=ilk;
		
		for(i=0;i<size;i++){
		yeni->data=dizi[i];
		gecici->sonraki=yeni;
	}
}
}

void ekranalistele(int dizi[],int size){
	
	Node *yeni=(Node*)malloc(sizeof(Node));
	if(yeni==NULL){
		Printf("bulunamadi");	
	Node *gecici=ilk;
	    dizi[0]=gecici;
	    printf("%d",gecici);
	    
	for(i=1;i<=size;i++){
		yeni->data=dizi[i];
		gecici->sonraki=yeni;
		printf("%d",yeni->data);
		yeni=gecici;
		
		
		
	}
	
	
	
	
	
}
	
	int main(){
		
		dizi[6]={2,6,4,12,18,2};
		elemanekle(dizi[],6);
		ekranalistele(dizi[],6);
		
		
		
		
		
		
		
		
		
	}
	
	
	
	
	
}

	
	
	
	
	

