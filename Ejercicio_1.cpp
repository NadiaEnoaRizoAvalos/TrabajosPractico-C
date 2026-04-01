/*Ingresar en un vector los nombres de las N asignaturas de la carrera Ing. Sistema de Información,
 paralelamente ingresar en otro vector la cantidad de alumnos inscriptos en cada asignatura. 
SE PIDE: 
a. En una función Sin Tipo, realizar la carga de los vectores en forma simultánea, 
Asignatura y nro. de inscriptos.  
b. Haciendo uso de una función Con Tipo, determinar y mostrar en la función main(), 
que asignatura tiene mayor número de inscriptos. */
#include <stdio.h>
#include <stdlib.h>
typedef char nombre[40];
void carga(nombre asig[20], int insc[40], int n)
{for(int i=0; i<n; i++)
           {_flushall();
            printf("\n------------------------------\n");
            printf("\nIngrese el nombre de la asignatura nro %d:\n", i+1);
            gets(asig[i]);
            _flushall();
            printf("\nIngrese la cantidad de inscriptos en la asignatura:\n");
            scanf("%d", &insc[i]);
		   }
 } 
int may(int insc[40], int n)
{int mayor=insc[0], may;
for(int i=0; i<n; i++)
             {if (mayor<insc[i]) {mayor=insc[i];
                                may=i;}
			                    else{may=i;}
			 }
return may;
}
main()
{nombre asig[20];
 int insc[40], n;
 printf("\nIngrese la cantidad de asignaturas de Ing en Sistemas\n");
 scanf("%d", &n);
 carga(asig, insc, n);
 may(insc, n);
 system("cls");
 printf("\nLa asignatura %s con %d estudiantes es la de mayor inscriptos\n", asig[may(insc,n)], insc[may(insc,n)]);
 system("pause");
}
