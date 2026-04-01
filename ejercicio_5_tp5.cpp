/*Se tiene una matriz de orden M*N, en donde cada fila representa un vendedor, y cada columna un artículo.
 Se pide:
    a. Usando una función SIN TIPO, ingresa el importe de las ventas realizadas por los vendedores en los diferentes artículos.
    b. Usando una función CON TIPO, obtener el importe promedio entre todos los artículos (Total 
  General de venta / Cantidad de articulo). Mostrando por pantalla el valor obtenido en la función main.
    c. Usando una función, mostrar un listado por pantalla en el cual, para cada artículo, se indique 
  el importe total vendido, pero solo de aquellos artículos cuyo total esté por debajo del promedio antes calculado.*/
#include <stdio.h>
#include <stdlib.h>
void carga(int m, int n, float imp[50][50])
{for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){scanf("%f", &imp[i][j]);}
      }
}
float prom(int m, int n, float imp[50][50])
{float prom, ac;
for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){ac+=imp[i][j];}
      }
prom=ac/n;
return prom;
}
void mostrar(int m, int n, float imp[50][50],float comp)
{float tot;
for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){printf("\t %.2f", imp[i][j]);}printf("\n");
      }
for(int j=0; j<n; j++)
      {for(int i=0; i<m; i++)
                 tot+=imp[i][j];
                 if(tot<comp){printf("\nEl articulo %d esta por debajo del promedio total de ventas con $%.2f\n",j+1,tot);}
	             tot=0;
      }
}
main()
{int m, n; 
float imp[50][50], comp;
printf("\nIngrese la cantidad de vendedores\n");
scanf("%d",&m);
printf("\nIngrese la cantidad de articulos\n");
scanf("%d",&n);
system("cls");
carga(m,n,imp);
system("cls");
comp=prom(m,n,imp);
printf("\nEl promedio de las ventas es de %.2f\n",comp);
mostrar(m,n,imp,comp);
system("pause");
}
