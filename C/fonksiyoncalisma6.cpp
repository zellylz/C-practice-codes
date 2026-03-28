#include <stdio.h>

void bastir(int matris[][4],int size1){


int a,b;
    for(a=0;a<size1;a++){
	for(b=0;b<4;b++){
		
		printf("%d",matris[a][b]);
		
	}
	printf("\n");
}
}





int main(){
	int matris[3][4];
	
	int i,j;
	
	printf("Matrisi doldurunuz:");
	
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			
			scanf("%d",&matris[i][j]);
			
		}
		
	}
	bastir(matris,3);
	return 0;
	
}
