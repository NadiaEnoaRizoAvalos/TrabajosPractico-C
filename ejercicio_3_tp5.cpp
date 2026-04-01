/*Se tiene una Matriz de MxN elementos de números enteros.
a. Realizar la carga de la matriz. Verificar que el valor ingresado sea un entero. 
Utilizar una función, CON TIPO, para determinar si el valor ingresado es un entero. 
La función devolverá cero si es entero y uno si es real.
b. Usando una función CON TIPO, encontrar en la matriz el mayor valor y mostrar en la función main.
c. Usando una función SIN TIPO, mostrar la matriz.*/
#include <stdio.h>
#include <stdlib.h>
int validar(int i, int j, float p[50][50])
{int validar=0;
if(p[i][j]-(int)p[i][j]!=0.00)validar=1;
return validar;
}
float mayor(int m, int n, float p[50][50])
{float mayor=p[0][0];
for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){if(mayor<p[i][j]){mayor=p[i][j];}
	                         }
      }
return mayor;
}
void mostrar(int m, int n, float p[50][50])
{for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){printf("\t%.0f",p[i][j]);
	                         }printf("\n");
      } 
}
main()
{int m, n, val; 
float p[50][50];
printf("\nIngrese la cantidad de filas que tendra el arreglo\n");
scanf("%d",&m);
printf("\nIngrese la cantidad de columnas que tendra el arreglo\n");
scanf("%d",&n);
system("cls");
printf("\nIngrese los valores enteros a la matriz\n");
for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){scanf("%f", &p[i][j]);
                              val=validar(i, j, p);
                              if (val==1){printf("\nvalor incorrecto, ingrese un nro entero\n");
							               scanf("%f", &p[i][j]);} 
	                         }
      }
system("cls");
printf("\nEl mayor valor de la matriz es %.0f\n", mayor(m, n, p));
mostrar(m, n, p);
system("pause");
}
