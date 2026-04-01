/*Una empresa internacional, comercializa en 3 países los 4 productos que produce a través de sus 2 
sucursales. Los datos de ventas están registrado en una matriz multidimensional MxNxP. Donde P 
representa países, M representa las sucursales y N representan los productos.
Se pide:
a. Defina y realizar la carga de las ventas en la matriz, por medio de una función.
b. Usando una función CON TIPO, calcule y muestre en main cual fue el país que más vendió.
c. Usando una función CON o SIN  TIPO según  estime conveniente.  Realizar un listado que 
muestre  el total de venta de cada una de las sucursales.*/
#include <stdio.h>
#include <stdlib.h>
void carga(float vtas[2][4][3])
{printf("\nCargue las ventas de la empresa\n");
for(int pla=0;pla<3;pla++)
    {for(int fil=0;fil<2;fil++)
	        {     for(int col=0;col<4;col++)
	                       {scanf("%f", &vtas[fil][col][pla]);
			              	}
			}
	}
}
float mayor(float vtas[2][4][3],float paises[3])
{
for(int fil=0;fil<2;fil++)
    {  for(int col=0;col<4;col++)
	        {     for(int pla=0;pla<3;pla++)
	                       {paises[pla]+=vtas[fil][col][pla];
			              	}
			}
	}
float mayor=paises[0];
for(int pla=0;pla<3;pla++){printf("\nPais %d: $%.2f\n", pla+1, paises[pla]);
                          if(mayor<paises[pla]){mayor=paises[pla];}
}

return mayor;
}
void mostrar(float vtas[2][4][3], float suc[2])
{float Ac=0;
for(int pla=0;pla<3;pla++)
    {for(int fil=0;fil<2;fil++)
	        {     for(int col=0;col<4;col++)
	                       {printf("\t-%.2f-", vtas[fil][col][pla]);
			              	}printf("\n");
			}
	}
for(int pla=0;pla<3;pla++)
    {for(int fil=0;fil<2;fil++)
	        {     for(int col=0;col<4;col++)
	                       {suc[fil]+=vtas[fil][col][pla];
                            }
			}
	}
for(int fil=0;fil<2;fil++)printf("\nLa sucursal nro %d vendio por $%.2f\n",fil+1,suc[fil]);
}
main()
{float vtas[2][4][3], paises[3], suc[2];
carga(vtas);
printf("\nEl pais con mayor recaudacion vendio $%.2f\n", mayor(vtas, paises));
mostrar(vtas,suc);
system("pause");
}
