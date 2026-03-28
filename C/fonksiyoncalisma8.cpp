

#include<stdio.h>
#include<string.h>
#include<conio.h>

int ters(char dizi[]){
int i,uzunluk;
 uzunluk =strlen(dizi);
 
 for(i=uzunluk;i>=0;i--){
  printf("%c",dizi[i]);
  
 }
  

 
}
main(){
 char dizi[10];
 
 printf("tersini istediginizi giriniz:");
 scanf("%s",&dizi);
 printf("%s",ters(dizi));
 return 0;
}
