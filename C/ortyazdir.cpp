#include <stdio.h>

int ort(int vize,int final){
	int ortalama;
	ortalama=vize*0,4+final*0.6;
	
}



int main(){
	int matris[3][3];
	int i,j;
	printf("1.ögrencinin vize notunu girin:");
	scanf("%d",&matris[0][0]);
	printf("1.ögrencinin final notunu gir:");
	scanf("%d",&matris[0][1]);
	printf("2.ögrencinin vize notunu giriniz:");
	scanf("%d",&matris[1][0]);
	printf("2.ögrencinin final notunu gir:");
	scanf("%d",&matris[1][1]);
	printf("3.ögrencinin vize notunu gir:");
	scanf("%d",&matris[2][0]);
	printf(".ögrencinin final notunu giriniz:");
	scanf("%d",&matris[2][1]);
	
	for(i=0;i<3;i++){
		matris[i][2]=ort(matris[i][0],matris[i][1]);
	}
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d",matris[i][j]);
		}
		printf("\n");	
	}
	return 0;
}
