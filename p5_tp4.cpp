/*Se tiene dos Arreglo de números enteros. Ambos arreglos son de igual tamaño.
a. Haciendo uso de una función, realizar el llenado de los arreglos.
b. Haciendo uso de una función, Sumar ambos en un tercer arreglo.
c. Haciendo uso de una función, Obtener el promedio del 3er arreglo. Mostrar el promedio en la
función main.
d. Haciendo Uso de una función con tipo, determinar cuál es el mayor valor del 3er arreglo y en
qué posición del arreglo se encuentra. Ambos valores se muestran en main.*/
#include <stdio.h>
#include <stdlib.h>
void vector (int n, int v[], int j[])
{printf ("\nIngrese los valores del 1er vector \n");
for (int i=0; i<n; i++){scanf ("%d", &v[i]);}
printf ("\nIngrese los valores del 2do vector\n");
for (int i=0; i<n; i++){scanf ("%d", &j[i]);}
}
void suma (int n, int v[], int j[], int k[])
{for (int i=0; i<n; i++){k[i]=v[i]+j[i];}
}
float prom (int n, int k[])
{int Ack;
float prom;
for (int i=0; i<n; i++){Ack+=k[i];}
if (n!=0){prom=Ack/n;}
return prom;
}
int mayor(int n, int k[], int &p)
{int mayor=k[0];
for (int i=0; i<n; i++){k[i];
                       if (mayor<k[i]){p=i;
					                   mayor=k[i];}
					   }
return mayor;
}
main ()
{int n, v[n], j[n], k[n], p=0;
printf ("\nIngrese la cantidad de posiciones de los vectores\n");
scanf ("%d", &n);
vector (n, v, j);
suma (n, v, j, k);
printf ("\nEl promedio de los valores del vector suma es %.2f\n", prom(n, k));
printf ("\nEl mayor valor del vector suma es %d en la posicion %d\n", mayor(n,k,p), p);
system ("pause");
}
