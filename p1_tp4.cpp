/* Se tiene un arreglo de N posiciones, donde cada celda contiene un números entero.
a. En una función sin tipo, Registrar la carga del arreglo.
b. Usando una función con tipo, obtener y devolver el menor valor ingresado a la función main(), y
mostrar dicho valor.
c. Usando una función con tipo, obtener el promedio del arreglo y mostrar en la función main.*/
#include <stdio.h>
#include <stdlib.h>
void vector (int n, int v[])
{printf ("\nIngrese los valores del vector\n");
for (int i=0; i<n; i++){scanf ("%d", &v[i]);
                      }
}
int m (int n, int v[])
{int i, m=v[0];
for (i=0; i<n; i++){v[i];
                             if (v[i]<m){m=v[i];
							            }
                      }
return m;
}
float p (int n, int v[])
{int Acv;
float p;
for (int i=0; i<n; i++){Acv+=v[i];
                       }
if (n!=0) p=Acv/n;
return p;
}
main ()
{int n, v[n];
printf ("\nIngrese la cantidad de posiciones del vector\n");
scanf ("%d", &n);
vector (n, v);
printf ("\nEl menor de los valores es %d\n", m(n, v));
printf ("\nEl promedio del vector es %.2f\n", p(n, v));
system ("pause");
}
