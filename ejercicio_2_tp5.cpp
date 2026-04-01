/*Se tiene un arreglo multidimensional de orden MxNxP de valores enteros.
a. Usando una función SIN TIPO, realizar la carga del Arreglo Multidimensional.
b. Usando una función, llenar un vector donde cada uno elemento, corresponde a la suma de todos los elementos 
de un plano del arreglo Multidimensional. (Nota: La suma de los elementos del plano cero se almacena en la 
posición cero del vector, La suma de los elementos del plano uno se almacena en la posición uno del vector,
la suma de los elementos del plano dos se almacena en la posición dos del vector,…., así hasta sumar todos los planos).
c. Usando una función SIN TIPO, listar el vector.
d. Usando una función CON TIPO, calcular el promedio del vector y mostrar en main.*/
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
void suma(int sum[], int f, int c, int p, int mult[50][50][50])
{int Ac=0;
for(int pla=0;pla<p;pla++)
    {for(int fil=0;fil<f;fil++)
	        {    for(int col=0;col<c;col++)
	              {Ac+=mult[fil][col][pla];
			    	}
			}
	sum[pla]=Ac;
	Ac=0;
	}
}
void mostrar(int p, int sum[])
{for(int i=0;i<p;i++)
          {
		  printf("\nLa suma de los elementos del plano nro %d es %d \n",i+1,sum[i]);
		  }
}
float prom(int p, int sum[])
{int tot=0;
float prom;
for(int i=0;i<p;i++)
          {
		  tot+=sum[i];
		  }
prom=tot/p;
return prom;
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
suma(sum, f, c, p, mult);
mostrar(p, sum);
printf("\nEl promedio de la suma de todos los planos es de %.2f\n",prom(p,sum));
system("pause");
}
