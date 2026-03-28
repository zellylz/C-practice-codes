#include <stdio.h>
int f(int a){
	if(a<1){
		return 0;
	}
	else{
		return (a%10)+f(a/10);
	}
}
int main(){
	int sayi=396;
	int x=f(sayi);
	printf("%d",x);
	
}
