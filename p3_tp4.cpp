/*Se ingresan por medio de una función N valores numéricos de cualquier tipo a un arreglo. Se desea saber
por medio de una función, si un valor K se encuentra en dicho arreglo. En la función main se mostrara un
mensaje indicado en qué posición fue encontrado el valor o si no fue encontrado.*/
#include <stdio.h>
#include <stdlib.h>
void carga(int n, int v[])
{printf ("\nIngrese los valores del vector\n");
for (int i=0; i<n; i++){scanf ("%d", &v[i]);}
}
void busqueda (int n, int v[], int c , int &p, int &a)
{for (int i=0; i<n; i++){v[i];
 if (v[i]==c){p=i;
              a=1;} 
              else {a=0;}
		}
}
main()
{int n, p, v[n], c, a;
printf ("\nIngrese la cantidad de valores que tendra el vector\n");
scanf ("%d", &n);
carga (n, v);
printf ("\nIngrese el valor que desea buscar\n");
scanf ("%d", &c);
busqueda (n, v, c, p, a);
if (a==1){printf ("\nEl valor %d se encuentra en la posicion %d\n", c, p);}
if (a==0){printf ("\nEl valor ingresado no se encuentra en el vector\n");}
system ("pause");
}
