/*Se carga un vector de registro con los datos de los alumnos de un colegio, 
y cada registro del vector contiene los siguientes campos:
 legajo, nombre, curso, fecha ingreso, edad, cantidad de materia aprobadas y promedio general.
a) Usando una función realizar la carga de los datos de N alumnos.
b) Mostrar por pantalla los datos de todos los alumnos de tercer año.
c) Determinar cuántos alumnos de primer año tienen más de 14 años.
d) Determinar y mostrar el nombre del abanderado y sus dos escoltas. 
(O sea, los tres promedios más altos de quinto año)*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct fecha
{int dd;
int mm;
int aa;
};
struct registro
{int legajo;
char nombre[40];
int curso;
int edad;
int aprobadas;
float promedio;
fecha ingreso;
};
void carga(registro est[150],int n)
{for(int i=0;i<n;i++){
printf("\nIngrese los datos del estudiante:\n");
printf("\n---------------------------------------\n");
printf("\nLegajo: ");
scanf("%d", &est[i].legajo);
printf("\nNombre: ");
_flushall();
gets(est[i].nombre);
printf("\nCurso: ");
scanf("%d",&est[i].curso);
printf("\nEdad: ");
scanf("%d",&est[i].edad);
printf("\nMaterias aprobadas: ");
scanf("%d",&est[i].aprobadas);
printf("\nPromedio: ");
scanf("%f",&est[i].promedio);
printf("\nFecha ingreso: \n");
printf("\nDia: ");
scanf("%d",&est[i].ingreso.dd);
printf("\nMes: ");
scanf("%d",&est[i].ingreso.mm);
printf("\nAnio: ");
scanf("%d",&est[i].ingreso.aa);
printf("\n---------------------------------------\n");
printf("\nFin de la carga\n");
                    }
}
void anio(registro est[150],int n)
{int anio=3;
printf("\nLos datos de los alumnos de tercer anio son:\n");
printf("\n---------------------------------------\n");
for(int i=0;i<n;i++)
              {if(anio==est[i].curso){puts(est[i].nombre);
                                      printf("\nLegajo: %d",est[i].legajo);
                                      printf("\nEdad: %d",est[i].edad);
                                      printf("\nAprobadas: %d",est[i].aprobadas);
                                      printf("\nPromedio: %.1f",est[i].promedio);
                                      printf("\nFecha Ingreso: \n");
                                      printf("\nDia: %d",est[i].ingreso.dd);
                                      printf("\nMes: %d",est[i].ingreso.mm);
                                      printf("\nAnio: %d",est[i].ingreso.aa);
			                         }
			  }
printf("\n---------------------------------------\n");
}
void may(registro est[150],int n)
{int mayor=0;
for(int i=0;i<n;i++){if(est[i].curso==1){if(est[i].edad>14)mayor++;
                                          }
                    }
}
void prom(registro est[150],int n)
{int aux=0; 
for(int i=0;i<n;i++){if(est[i].curso==3){if(est[i].promedio<est[i+1].promedio){aux=est[i].promedio;
                                                                 est[i].promedio=est[i+1].promedio;
														         est[i+1].promedio=aux;}
										}
                    }
}
main()
{registro est[150];
int n=0;
printf("\nCantidad de estudiantes para los que desea cargar datos?\n");
scanf("%d",&n);
carga(est,n);
system("cls");
anio(est,n);
may(est,n);
printf("\n---------------------------------------\n");
printf("\nHay %d estudiantes mayores a 14 años en 1er anio\n");
printf("\n---------------------------------------\n");
prom(est,n);
printf("\n---------------------------------------\n");
printf("\nEl abanderado tiene un promedio de %.2f\n",est[0].promedio);
printf("\nEl escolta nro 1 tiene un promedio de %.2f\n",est[1].promedio);
printf("\nEl escolta nro 2 tiene un promedio de %.2f\n",est[2].promedio);
printf("\n---------------------------------------\n");
system("pause");
}
