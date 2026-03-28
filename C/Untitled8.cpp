#include <stdio.h>
int fakt(int sayi){
	int fak=1,i;
	for(i=1;i<=sayi;i++){
		fak=fak*i;
	}
	return fak;
	
}
int main(){
	int matris[9][3],i,j;
	for(i=0;i<9;i++){
	 matris[i][0] = i+1;
	}
	for(i=0;i<9;i++){
		matris[i][1]=(i+1)*(i+1);
		
	}
	for(i=0;i<9;i++){
		matris[i][2]=fakt(i+1);
	}
	for(i=0;i<9;i++){
		for(j=0;j<3;j++){
			printf("%d ",matris[i][j]);
			
		}
		printf("\n");
	}
	
	
	
	
	
}
