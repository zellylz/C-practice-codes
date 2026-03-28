#include <stdio.h>
#include <string.h>
int tekciftbul(int n,int *p){
	int i, tek=0,cift=0;
	int a,b;
	for(i=0;i<n;i++){
		if(*(p+i)%2==0){
			cift++;
		}
		else{
			tek++;
		}
		}
	 a=tek;
	 b=cift;
	 
     printf("tek sayilarin adedi:%d\n",a);
     printf("cift sayilarin adedi:%d",b);
	 
	
	
	
}




int main(){
	int n;
	int i;
	printf("N degerini giriniz:");
	scanf("%d",&n);
	int *p=(int*)malloc(n*sizeof(int*));
	for(i=0;i<n;i++){
		printf("sayi giriniz:");
		scanf("%d",p+i);
		
	}
	tekciftbul(n,p);
   return 0;
	
}
