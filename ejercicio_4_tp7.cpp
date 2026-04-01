/*Un médico necesita tener almacenados ciertos datos sobres sus pacientes. Dichos, datos
son los siguientes: -Apellido y nombre-Dirección-Teléfono-Fecha última consulta-Si tiene o No
obra social -Si tiene algún tipo de alergia. Se pide:
Los datos deberán ser almacenados en un vector de registro, y se desea un programa que ofrezca un menú con las siguientes opciones:
a) Introducir un registro en el arreglo. (Alta)
b) Visualizar un registro completo dado su Apellido y nombre. (Consulta)
c) Dado el Apellido y nombre de un paciente mostrar la fecha de su última consulta.
d) Dado el Apellido y nombre de un paciente eliminarlo del vector. Usar un arreglo auxiliar (Baja física).
e) Dar apellido y nombre de todos los pacientes que tengan alergia. (Consulta)*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct fecha
{int dd;
int mm;
int aa;
};
struct registro
{char AyN[40];
char direccion[40];
char obra[3];
char alergia[3];
int telefono;
fecha ultima;
};
void menu()
{system ("cls");
printf ("1- DAR DE ALTA\n");
printf ("2- BUSCAR REGISTRO\n");
printf ("3- ULTIMA CONSULTA\n");
printf ("4- DAR DE BAJA\n");
printf ("5- PACIENTES CON ALERGIA\n");
printf ("6- SALIR\n");
}
typedef char aux[100];
void carga(registro alta[100])
{printf("\nIngrese los datos del nuevo paciente\n");
char preg;
int i=0;
do
   {_flushall();
   printf("\nApellido y Nombre: ");
   gets(alta[i].AyN);
   printf("\nDireccion: ");
   gets(alta[i].direccion);
   printf("\nObra Social: (si/no) ");
   gets(alta[i].obra);
   printf("\nAlergia: (si/no) ");
   gets(alta[i].alergia);
   _flushall();
   printf("\nTelefono: ");
   scanf("%d",&alta[i].telefono);
   printf("\nFecha ultima:\n");
   printf("\nDia: ");
   scanf("%d",&alta[i].ultima.dd);
   printf("\nMes: ");
   scanf("%d",&alta[i].ultima.mm);
   printf("\nAnio: ");
   scanf("%d",&alta[i].ultima.aa);
   printf("\nFin de la carga\n");
   printf("\nQuiere seguir con otro registro? (s/n)");
   _flushall();
   scanf("%c",&preg);
   i++;
   }while(preg!='n');
}
void buscar(registro alta[100])
{char busqueda[40];
printf("\nIngrese apellido y nombre del paciente\n");
_flushall();
gets(busqueda);
for(int i=0;i<100;i++){if(strcmpi(busqueda,alta[i].AyN)==0){printf("\nApellido y Nombre: ");
                                                 puts(alta[i].AyN);
												 printf("\nDireccion: ");
												 puts(alta[i].direccion);
												 printf("\nObra social: ");
												 puts(alta[i].obra);
												 printf("\nAlergia: ");
                                                 puts(alta[i].alergia);
                                                 printf("\nTelefono: %d",alta[i].telefono);
                                                 printf("\nFecha ultima:\n");
                                                 printf("\nDia: %d",alta[i].ultima.dd);
                                                 printf("\nMes: %d",alta[i].ultima.mm);
                                                 printf("\nAnio: %d\n",alta[i].ultima.aa);
												 }
						}
system("pause");
}
void ulti(registro alta[100])
{char busqueda[40];
printf("\nIngrese apellido y nombre del paciente\n");
_flushall();
gets(busqueda);
for(int i=0;i<100;i++){if(strcmpi(busqueda,alta[i].AyN)==0){
                                                 printf("\nFecha ultima:\n");
                                                 printf("\nDia: %d",alta[i].ultima.dd);
                                                 printf("\nMes: %d",alta[i].ultima.mm);
                                                 printf("\nAnio: %d\n",alta[i].ultima.aa);
												 }
						}
system("pause");
}
void eliminar(registro alta[100])
{
}
void aler(registro alta[100])
{char tiene[3]="si";
for(int i=0;i<100;i++){if(strcmp(tiene,alta[i].alergia)==0){printf("\n%s\n",alta[i].AyN);}
						}
system("pause");
}
main()
{registro alta[100];
int opc;
while (opc!=4) {menu();
                printf ("\nIngrese la opcion deseada\n");
                scanf ("%d", &opc);
                system ("cls");
                switch (opc){case 1:carga(alta);
				                    break;
							 case 2:buscar(alta);
							        break;
							 case 3:ulti(alta);
							        break;
							 case 4:eliminar(alta);
							        break;
							 case 5:aler(alta);
							        break;
							 case 6:printf ("\nChao, hasta la proxima\n");
							        system("pause");
							        break;
                            }
            }
system("pause");
}

