/*Guardar en un archivo de texto los nombres de 20 personas en mayúsculas y luego mostrar por
pantallas dichos nombres en minúsculas.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
main()
{FILE *Texto;
char cadena[40];
Texto=fopen("nombres.txt","w");
printf("\nEscriba 20 nombres\n");
for(int i=0;i<2;i++){gets(cadena);
                     strupr(cadena);
                     fprintf(Texto,"%s\n",cadena);}
system("cls");
for(int i=0;i<2;i++){Texto=fopen("nombres.txt","r");
                     while(!feof(Texto)){fgets(cadena,'\n',Texto);
                                         strlwr(cadena);
                                         puts(cadena);}
}
system("pause");
fclose(Texto);
}
