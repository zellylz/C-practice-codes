#include <stdio.h>
//(int*)malloc(n*sizeof(int*));
int main(){
	int *p;
	p = (int*)malloc(3*sizeof(int));
	printf("1.sayiyi giriniz:");
	scanf("%d",*p);
	printf("2.sayiyi giriniz:");
	scanf("%d",*(p+1));
	*(p+2)=*p + *(p+1);
	printf("sayilarin toplami:%d",*(p+2));
	
	return 0;
	
	
	
}




