#include <stdio.h>
int degis(int *z,int *z2){
	
	int gecici;
	gecici=*z;
	*z=*z2;
	*z2=gecici;
	
	
	
	
	
	
}
int main(){
	int x=10;
	int y=5;
	degis(&x,&y);
	
    printf("%d %d ",x,y);
	
	return 0;
	
	
	
	
	
}
