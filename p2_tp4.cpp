 /* Se tiene un arreglo de 10 números enteros positivos distintos.
a. Cargar el arreglo. (Hacer uso de una función sin tipo)
b. Ordenar el arreglo de Mayor a Menor. (Hacer uso de una función sin tipo)
c. Mostrar el arreglo ordenado (Hacer uso de una función sin tipo)*/
#include <stdio.h>
#include <stdlib.h>
void carga (int v[10])
{printf ("\nIngrese los valores del vector\n");
for (int i=0; i<10; i++) {scanf ("%d", &v[i]);}
}
void ordenar (int v[10])
{int aux=0;
for (int i=0; i<10; i++)
      for (int j=i; j<10; j++)
           if (v[i]<v[j]){aux=v[i];
                          v[i]=v[j];
                          v[j]=aux;
		                 }
}
void mostrar(int v[10])
{for (int i=0; i<10; i++) {v[i];
printf ("\nPosicion %d=%d\n", i, v[i]);}
}
main ()
{int v[10]; 
carga(v);
ordenar(v);
mostrar(v);
system ("pause");
}
