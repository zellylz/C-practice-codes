#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
int matrix[4][4];
int i,j;
int enbuyuk,enkucuk,toplam=0,ortalama;



srand(time(NULL));



for(i=0;i<4;i++){
	for(j=0;j<4;j++){
		matrix[i][j]=rand()%101;
		printf("%d",matrix[i][j]);
		printf("/n")
			}
	
	printf("\n");
	}	
	
 	
	
	
	
	
	
	
	
	
	
return 0;	
	
}


