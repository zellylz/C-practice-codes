#include <stdio.h>
//5 öðrenci için 0-100 arasý Vize,Final notlarýndan oluþan bir matriste her öðrencinin ortalama notunu hesaplayýp 4.sütuna yazýnýz.
int ort(int vize,int final){
	int ortalama;
	ortalama=vize*40/100+final*60/100;
	
}









int main(){
	int matris[5][4];
	int i,j;
	for(i=0;i<5,i++){
		matris[i][3]=ort(matris[i][1],matris[i][2]);
	}
	for(i=0,i<5;i++){
		for(j=0;j<4;j++){
			printf("%d",matris[i][j]);
		}
		printf("/n");
	}
	
}
