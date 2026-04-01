/*Ingresar N cadenas de caracteres y grabarlas en un archivo de texto. Determine y muestre a través
de una función con tipo la cantidad de palabras grabadas en el archivo.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int contar(FILE *Texto,char cadena[30],int n)
{int contar=0;
for(int i=0;i<n;i++){Texto=fopen("cadenas.txt","r");
                     while(!feof(Texto)){if(fscanf(Texto,"%s",cadena)==1)contar++;}
                    }
return contar;
}
main()
{FILE *Texto;
char cadena[30];
int n=0;
printf("\nCuantas frases desea ingresar?\n");
scanf("%d",&n);
Texto=fopen("cadenas.txt","w");
printf("\nEscriba\n");
for(int i=0;i<n;i++)
         {_flushall();
         gets(cadena);
         fprintf(Texto,"%s\n",cadena);}
printf("\nEl archivo de texto tiene %d palabras\n",contar(Texto,cadena,n));
system("pause");
fclose(Texto);
}
