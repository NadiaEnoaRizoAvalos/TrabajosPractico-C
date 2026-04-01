/*En el Autódromo provincial de Termas de Rio Hondo- Santiago del Estero 
se desarrollará una competencia automovilística internacional organizada por la 
FIA World Touring Car Championship (WTCC).
 Se desea registrar la matriculación de los N vehículos para dicho evento y almacenar 
la información en un vector.
Los datos que se registrarán son:
Código: Número interno, generado de manera consecutiva según el Nro. de inscripción.
Conductor: Nombre del conductor del vehículo.
Fecha de Inscripción: La fecha en que se registró para la carrera. (DD-MM-AA)
País: País al que pertenece el vehículo.
Fecha de la Carrera: Tener en cuenta que no pueden correr más de 10 autos por fechas.
Fabricante: Pueden ser Chevrolet, Lada, Seat, Honda, Ford, Alfa Romeo, Peugeot, otros.
que por medio de un menú se pueda realizar lo siguiente:
a) Registrar la inscripción de automóviles.
b) Listar los miembros inscriptos para las carreras.
c) Ordenar y listar por fabricante.
d) Mostrar cuantos inscriptos hay por cada país.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct fecha
{int dd;
int mm;
int aa;
};
struct matricula
{int codigo;
char conductor[40]; 
char pais[30];
char fabricante[20];
fecha inscrip;
fecha carrera;
};
void registrar()
{char preg;
int i=0;
do{printf("\nCodigo del vehiculo: ");
   scanf("%d",&veh[i].codigo);
   _flushall();
   printf("\nConductor: ");
   gets(veh[i].conductor);
   printf("\nPais del vehiculo: ");
   gets(veh[i].pais);
   printf("\nFabricante: ");
   gets(veh[i].fabricante);
   printf("\nFecha de inscripcion\n");
   printf("\nDia: ");
   scanf("%d",&veh[i].inscrip.dd);
   printf("\nMes: ");
   scanf("%d",&veh[i].inscrip.mm);
   printf("\nAnio: ");
   scanf("%d",&veh[i].inscrip.aa);
   if(i==10)
   if(i<cant){printf("\nFecha de carrera: ");
                         printf("\n");
                         printf("\n");
                         printf("\n");
                        }
   printf("\n-------------------------------------\n");
   printf("\nFin de la carga\n");
   printf("\nQuiere seguir con otro registro? (s/n)");
   _flushall();
   scanf("%c",&preg);
   i++;}while(preg!='n');
system("pause");
}
void listar()
{
}
void ordenar()
{
}
void mostrar()
{
}
main()
{matricula veh[100];
int opc;
while (opc!=4) {menu();
                printf ("\nIngrese la opcion deseada\n");
                scanf ("%d", &opc);
                system ("cls");
                switch (opc){case 1:registrar(reg);
				                    break;
							 case 2:listar(reg,mayor);
							        break;
							 case 3:ordenar(reg);
							        break;
							 case 3:mostrar(reg);
							        break;
							 case 5:printf ("\nChao, hasta la proxima consulta\n");
							        break;
                            }
            system("pause");
            }
}
