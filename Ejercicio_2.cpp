/*Realizar un programa que reciba por teclado diferentes palabras, 
hasta que se ingrese la palabra "final". 
Entonces se deberá mostrar por pantalla cual fue la palabra más larga ingresada.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
main()
{typedef char comp[100];
comp pal;
char largo[100];
int ver=0;
char fin[6]="final";
printf("\nIngrese palabras, una a la vez separadas por el enter, termine tipeando la palabra \"final\"\n");
do {_flushall();
    scanf("%s",pal);
	ver=strcmp(largo,pal);
	if(ver<0){strcpy(largo,pal);}
	}
while(strcmp(fin,pal)!=0);
printf("\nLa palabra mas larga es \"%s\"\n",largo);
system("pause");
}

