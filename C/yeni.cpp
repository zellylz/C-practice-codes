#include <stdio.h>

#include <conio.h>
#include <string.h>
#include <stdlib.h>
void main()
{ FILE *dd;
int i, no;
dd=fopen("d:\\rakam.txt","w");

/* dosya, yazma modunda açýlýyor */

if (dd == NULL)
printf("Surucu bulunamadi.\n");
else
{ for(i=1; i<=5; i++)
{ printf("%d. sayiyi giriniz:",i);
scanf("%d",&no);
fprintf(dd,"%d\n", no);
}
fclose(dd);
}
}
