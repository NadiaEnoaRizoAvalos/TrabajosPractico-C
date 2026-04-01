/*Ingrese una lista de N alumnos y sus correspondientes notas de final de curso. 
Estos datos se guardaran en un Registro. Los datos son: Apellido/s y nombre/s del alumno y su nota.
a) Registrar los datos de los N alumnos.
b) A medida que se registran los datos, calcular:
1. El total de alumnos aprobados.
2. Porcentaje de alumnos aprobados y desaprobados.
3. Una vez terminado el ingreso mostrar los datos obtenidos por pantalla, 
Total de aprobado, Total de desaprobados, porcentaje de aprobado, porcentaje de desaprobados*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct registro
{char AyN[40];
float nota;
};
void carga(struct registro &reg,int n)
{printf("\nIngrese los datos del estudiante\n");
for(int i=0;i<n;i++)
        {_flushall();
		printf("\nApellido y Nombre: ");
        gets(reg.AyN);
        printf("\nNota final: ");
        scanf("%f",&reg.nota);
		}
}
void cond(struct registro &reg,int n,int &aprob,int &desapr)
{for(int i=0;i<n;i++)
        {if(reg.nota>6&&reg.nota<11)aprob++;
              else if(reg.nota<6&&reg.nota>0)desapr++;
                    else if(reg.nota==6)aprob++;
		}
}
void porc(int n,int &aprob,int&desapr,float &paprob,float &pdesapr)
{paprob=(aprob*100)/n;
 pdesapr=(desapr*100)/n;
}
main()
{registro reg;
int n,aprob=0,desapr=0;
float paprob=0,pdesapr=0;
printf("\nCuantos estudiantes quiere registrar?\n");
scanf("%d",&n);
carga(reg,n);
system("cls");
cond(reg,n,aprob,desapr);
porc(n,aprob,desapr,paprob,pdesapr);
printf("\nAprobados: %d",aprob);
printf("\nDesaprobados: %d",desapr);
printf("\nPorcentaje de aprobados: %.0f porciento",paprob);
printf("\nPorcentaje de desaprobados: %.0f porciento",pdesapr);
system("pause");
}
