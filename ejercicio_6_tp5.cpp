/*Se tiene una Arreglo  Multidimensional de orden MxNxP con valores reales.
Se pide:
a. Realizar la carga del Arreglo Multidimensional, por medio de una función SIN TIPO.
b. Por medio de una función CON TIPO, encontrar el menor valor dentro del Arreglo 
Multidimensional.
c. Por medio de una función CON TIPO, determinar si el menor valor encontrado es o no par.*/
#include <stdio.h>
#include <stdlib.h>
void carga(int p, int f, int c, float mult[50][50][50])
{printf("\nIngrese los valores reales del arreglo\n");
for(int pla=0;pla<p;pla++)
    {for(int fil=0;fil<f;fil++)
	        {     for(int col=0;col<c;col++)
	                       {scanf("%f", &mult[fil][col][pla]);
			              	}
			}
	}
}
float menor(int p, int f, int c, float mult[50][50][50])
{float menor=mult[0][0][0];
for(int pla=0;pla<p;pla++)
    {for(int fil=0;fil<f;fil++)
	        {     for(int col=0;col<c;col++)
	                           {if(menor>mult[fil][col][pla]){menor=mult[fil][col][pla];}
				               }
			}
	}
return menor;
}
int par(float comp)
{int par;
 if((int)comp%2==0)par=1;
          else par=0;
return par;
}
main()
{int f, c, p, resul; 
float mult[50][50][50], comp=0;
printf("\nIngrese la cantidad de filas que tendra el arreglo\n");
scanf("%d",&f);
printf("\nIngrese la cantidad de columnas que tendra el arreglo\n");
scanf("%d",&c);
printf("\nIngrese la cantidad de planos que tendra el arreglo\n");
scanf("%d",&p);
system("cls");
carga(f, c, p, mult);
system("cls");
comp=menor(p,f,c,mult);
resul=par(comp);
if (resul==1)printf("\nEl menor valor del arreglo es %.2f y es par\n", comp);
         else printf("\nEl menor valor del arreglo es %.2f y es impar\n", comp);
system("pause");
}
