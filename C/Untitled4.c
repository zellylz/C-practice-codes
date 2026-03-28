#include <stdio.h>
#include <string.h>
int tekciftbul(int n,int *p,int *t,int *c){
	int i, tek=0,cift=0;
    
	for(i=0;i<n;i++){
		if(*(p+i)%2==0){
			cift++;
		}
		else{
			tek++;
		}
		}
		
    *t=tek;
     *c=cift;
   
     
	 
	 
	
	
	
}




int main(){
	int n;
	int i;
    int tek,cift;
	printf("N degerini giriniz:");
	scanf("%d",&n);
	int *p=(int*)malloc(n*sizeof(int*));
	for(i=0;i<n;i++){
		printf("sayi giriniz:");
		scanf("%d",p+i);
		
	}

	tekciftbul(n,p,&tek,&cift);
	
	printf("tek sayi adedi %d ve cift sayi adedi:%d",tek,cift);
   return 0;
	
}
