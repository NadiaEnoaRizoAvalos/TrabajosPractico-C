/*Se tiene un vector de 10 celdas, donde cada celda solo puede almacenar un carácter, es decir, tenemos un
vector de tipo char.
a. Realizar la carga al vector. Usando una función.
b. Solicitar el ingreso de una letra cualquiera en la función main.
c. Por medio de una función determinar si la letra ingresada, se encuentra en el vector y cuantas veces
se repite.
d. En la función main() se mostrara el número de veces que se repite y en el caso que no se encuentre
en el vector mostrara un mensaje indicando que no se encuentra.*/
#include <stdio.h>
#include <stdlib.h>
void carga (char v[10])
{printf ("\nIngrese una letra por indice de vector\n");
for (int i=0; i<10; i++){scanf ("%c", &v[i]);
                         _flushall();}
}
int busqueda (char v[], int c)
{int busqueda=0;
for (int i=0; i<10; i++){v[i];
 if (v[i]==c){busqueda++;} 
		}
return busqueda;
}
main()
{int p, r;
char v[10], c;
carga (v);
printf ("\nIngrese la letra que desea buscar\n");
scanf ("%c", &c);
r=busqueda (v, c);
if (r>0)printf ("\nLa letra %c se encuentra en el vector y se repite %d veces\n", c, r);
         else printf ("\nLa letra ingresada no se encuentra en el vector\n");
system ("pause");
}
