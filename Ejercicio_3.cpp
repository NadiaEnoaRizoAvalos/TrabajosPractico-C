/*Ingresar una lista con los nombres de personas, separados por una coma. 
La cadena tiene un tamaño máximo de 100 caracteres. 
El ingreso termina cuando se presiona la tecla Enter. 
a. Haciendo uso de una Función Sin Tipo, Mostrar por pantalla cada una de las 
palabras que forman la cadena, 
en una fila nueva. Ten en cuenta que el separador de palabras es la coma. 
b. Haciendo uso de una función Con tipo devolver la longitud de la cadena ingresada. 
No utilizar la función strlen(cadena), incluida en la biblioteca string.h. 
(Lo que deberá hacer es contar caracter por caracter)*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef char lista[100];
void mostrar(lista nombres)
{char copi[100];
const char *ini = nombres;
const char *fin = strchr(ini, ',');
while(fin = strchr(ini, ','))
       {strncpy(copi, ini, fin - ini);
       printf("\n%s\n",copi);
       ini = fin + 1;
       fin = strchr(ini, ',');
        }
}
int largo(lista nombres)
{int largo=0, i=0;
while(nombres[i]!='\0'){i++;}
largo=i;
return largo;
}
main()
{lista nombres;
printf("\nIngrese los nombres separados por \",\", termine con \",\" y presionando enter\n");
gets(nombres);
system("cls");
mostrar(nombres);
printf("\nEl largo de la cadena es de %d caracteres\n",largo(nombres));
system("pause");
}
