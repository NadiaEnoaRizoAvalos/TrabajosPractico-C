/*Se tiene una Arreglo Multidimensional de orden MxNxP de valores enteros.
a. Realizar la carga del Arreglo Multidimensional, por medio de una función.
b. Mediante una función, Realizar la carga a un vector, que contendrá en cada elemento la suma de los elementos de cada plano de la Arreglo Multidimensional. (Nota: Tener en cuenta el orden que se deberá dar al vector en su definición).
c. Mostrar el vector generado a través de una función sin tipo.*/
#include <stdio.h>
#include <stdlib.h>
void carga(int f,int c, int p, int mult[50][50][50])
{printf("\nIngrese los valores enteros al arreglo\n");
for(int pla=0;pla<p;pla++)
    {for(int fil=0;fil<f;fil++)
	        {     for(int col=0;col<c;col++)
	            {scanf("%d", &mult[fil][col][pla]);
				}
			}
	}
}
void suma(int f,int c, int p, int mult[50][50][50], int sum[50])
{for(int fil=0;fil<f;fil++)
    {  for(int col=0;col<c;col++)
	        {     for(int pla=0;pla<p;pla++)
	                       {sum[pla]+=mult[fil][col][pla];
			              	}
			}
	}
}
void mostrar(int f,int c, int p, int mult[50][50][50], int sum[50])
{for(int pla=0;pla<p;pla++)
    {printf("\nPlano nro %d\n",pla+1);
	for(int fil=0;fil<f;fil++)
	        {     for(int col=0;col<c;col++)
	            {printf("\t-%d-",mult[fil][col][pla]);
				}printf("\n");
			}
	}
printf("\nEl arreglo con la suma de los planos es:\n");
for(int pla=0;pla<p;pla++){printf("\t%d\n",sum[pla]);}
}
main()
{int f, c, p, mult[50][50][50], sum[50];
printf("\nIngrese la cantidad de filas que tendra el arreglo\n");
scanf("%d",&f);
printf("\nIngrese la cantidad de columnas que tendra el arreglo\n");
scanf("%d",&c);
printf("\nIngrese la cantidad de planos que tendra el arreglo\n");
scanf("%d",&p);
system("cls");
carga(f, c, p, mult);
system("cls");
suma(f,c,p,mult,sum);
mostrar(f,c,p,mult,sum);
system("pause");
}
