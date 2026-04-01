/*Dado un de MxN donde M=4 y N=3 de números reales.   
a. Haciendo uso de una función SIN TIPO, Ingrese  elementos a la matriz. 
b. Haciendo uso de una función CON TIPO, encuentre el mayor y menor elemento de la matriz. Los valores se mostraran en la función main.  
c. Usando una función SIN TIPO, liste los elementos de la matriz separados por un guion medio.*/
#include <stdio.h>
#include <stdlib.h>
void carga(float v[4][3])
{printf("\nIngrese valores reales a la matriz\n");
for(int i=0; i<4; i++)
      {for(int j=0; j<3; j++){scanf("%f", &v[i][j]);
	                         }
      } 
}
float extremos(float v[4][3], float &mayor, float &menor)
{mayor=v[0][0];
menor=v[0][0];
for(int i=0; i<4; i++)
      {for(int j=0; j<3; j++){if(mayor<v[i][j]){mayor=v[i][j];}
                              if(menor>v[i][j]){menor=v[i][j];}
	                         }
      }
}
void mostrar(float v[4][3])
{for(int i=0; i<4; i++)
      {for(int j=0; j<3; j++){printf("- %.2f - ", v[i][j]);
	                         }printf("\n");
      }
}
main ()
{float v[4][3], mayor, menor;
carga(v);
system("cls");
extremos(v,mayor,menor);
printf("\nEl mayor valor es %.2f y el menor es %.2f \n",mayor ,menor);
mostrar(v);
system("pause");
}
