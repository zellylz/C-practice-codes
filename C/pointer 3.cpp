#include <stdio.h>

int main(){
	
	
	int sayilar[5]={1,2,3,4,5,};
	
	int *p= sayilar; // sayilar[0] demektir ayný zamanda***ÖNEMLÝ
	
  
	 //*p=&sayilar[0] ayni ifade
	
	printf("%d\n",*p);    //*p ile p[0] ayný ifade ***ÖNEMLÝ
		printf("%d\n",*(p+1));
		printf("%d\n",*(p+2));
			printf("%d\n",*(p+3));
				printf("%d\n",*(p+4));
	
	
	return 0;
	
	
	
}
