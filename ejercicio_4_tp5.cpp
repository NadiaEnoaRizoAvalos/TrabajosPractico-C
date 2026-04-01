/*Se tiene dos Matrices A y B ambas de orden MxN de valores reales.
a. Solicitar los valores M y N. Usando una función SIN TIPO, Llenar con cero la matriz A.
b. Usando una función, realizar la carga de elementos en la Matriz B.
c. Usando una función, analizar cada elemento de la Matriz B: 
 Si B[i, j] es impar, negativo o múltiplo de 10 dar al elemento A[i, j] el valor 1.
 En caso contrario, dar al elemento A[i, j] el valor 7.
d. Usando una función, listar en pantalla la matriz A.*/
#include <stdio.h>
#include <stdlib.h>
void cargaA(int m, int n, float A[50][50])
{for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){A[i][j]=0;
	                         }
      }
}
void cargaB(int m, int n, float B[50][50])
{for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){scanf("%f", &B[i][j]);
	                         }
      }
}
void comp(int m,int n,float A[50][50], float B[50][50])
{for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){if(B[i][j]<0){A[i][j]=1;}
                                    else if((int)B[i][j]%2!=0){A[i][j]=1;}
                                               else if ((int)B[i][j]%10==0){A[i][j]=1;}
                                                        else A[i][j]=7;
	                         }
      }
}
void mostrar(int m, int n, float A[50][50])
{for(int i=0; i<m; i++)
      {for(int j=0; j<n; j++){printf("\t %.2f", A[i][j]);
	                         }printf("\n ");
      }
}
main()
{int m, n;
float A[50][50], B[50][50];
printf("\nIngrese la cantidad de filas que tendra el arreglo\n");
scanf("%d",&m);
printf("\nIngrese la cantidad de columnas que tendra el arreglo\n");
scanf("%d",&n);
system("cls");
cargaA(m,n,A);
cargaB(m,n,B);
comp(m,n,A,B);
system("cls");
mostrar(m,n,A);
system("pause");
}

