/*Un negocio desea manejar a través de un sistema informático, los datos de sus N empleados para agilizar sus consultas.
 La información que maneja es la siguiente: Número de Legajo, Apellido y Nombre, Cargo,
Sueldo, Fecha de Ingreso (anidar), Fecha de Nacimiento (anidar), ambas fechas son dd-mm-aa.
 Se pide:
a) Ingreso de datos.
b) Calcular el Total de los sueldos.
c) Calcular el promedio de los sueldos.
d) Saber cuántos empleados ingresaron en un determinado año.
e) Determinar el promedio de las edades.*/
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
char NyA[40];
char cargo[20];
float sueldo;
fecha ingreso;
fecha nacim;
};
void carga(struct registro &reg, int n)
{for(int i=0;i<n;i++)
           {printf("\nIngrese los datos del emplado nro: %d\n",i+1);
           printf("---------------------------------------------");
           printf("\nCodigo de legajo: ");
           scanf("%d",&reg.legajo);
           _flushall();
           printf("\nApellido y nombre: ");
           gets(reg.NyA);
           printf("\nCargo: ");
           gets(reg.cargo);
           _flushall();
           printf("\nSueldo: ");
           scanf("%f",&reg.sueldo);
           printf("\nFecha ingreso: ");
           printf("\nDia:");
           scanf("%d",&reg.ingreso.dd);
           printf("\nMes:");
           scanf("%d",&reg.ingreso.mm);
           printf("\nAnio:");
           scanf("%d",&reg.ingreso.aa);
           printf("\nFecha de nacimiento: ");
           printf("\nDia:");
           scanf("%d",&reg.nacim.dd);
           printf("\nMes:");
           scanf("%d",&reg.nacim.mm);
           printf("\nAnio:");
           scanf("%d",&reg.nacim.aa);
		   }
}
void sueldo(struct registro &reg,int n,float &AcSueldo)
{for(int i=0;i<n;i++)
           {AcSueldo+=reg.sueldo;}
}
float prom(int n,float AcSueldo)
{float prom=0;
prom=AcSueldo/n;
return prom;
}
void ingreso(struct registro &reg, int n)
{int anio=0,empl=0;
printf("\nQue anio de ingreso desea buscar?\n");
scanf("%d",&anio);
for(int i=0;i<n;i++)
          {if(anio==reg.ingreso.aa){empl++;}
		  }
printf("\nEn el anio %d ingresaron %d empleados\n",anio,empl);		  
}
float edades(struct registro &reg,int n,int edad[50])
{float edades=0;
int act=2017,AcEdad=0,resul;
 for(int i=0;i<n;i++)
        {edad[i]=act-reg.nacim.aa;
         AcEdad+=edad[i];
		}
edades=AcEdad/n;
return edades;		
}
main()
{registro reg;
int n,edad[50];
float AcSueldo=0;
printf("\nCuantos empleados tiene para registrar?\n");
scanf("%d",&n);
carga(reg,n);
system("cls");
sueldo(reg,n,AcSueldo);
printf("\nEl total de sueldos es de $%.2f\n",AcSueldo);
printf("\nEl promedio de los sueldos es $%.2f\n",prom(n,AcSueldo));
system("pause");
ingreso(reg,n);
printf("\nEl promedio de edades de los empleados es de %.0f anios\n",edades(reg,n,edad));
system("pause");
}
