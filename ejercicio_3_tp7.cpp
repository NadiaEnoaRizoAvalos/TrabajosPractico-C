/*Una compañía de seguros mantiene en un arreglo de registro los datos de sus clientes. 
El registro contiene los campos siguientes: 
DNI del cliente. Apellido y nombre del cliente. Tipo de póliza tomada (un valor del 0 al 4).
Monto asegurado. Ciudad origen el cliente.
por medio de un menú dar repuesta a los siguientes requerimientos:
a) Utilizar una función sin tipo para registrar un número NO determinado de pólizas.
b) Generar un vector con las pólizas cuyo monto asegurado sea mayor a $ 400.
c) Mostrar los datos de un determinado cliente, la búsqueda se realiza por su DNI.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct registro
{int dni;
char AyN[30];
int poliza;
int seguro;
char localidad[30];
};
void menu()
{system ("cls");
printf ("1- REGISTRAR POLIZA\n");
printf ("2- POLIZAS MAYORES A $400\n");
printf ("3- BUSCAR CLIENTE\n");
printf ("4- SALIR\n");
}
void carga(registro reg[100])
{char preg;
int i=0;
printf("\nCargue los datos del cliente:\n");
 do
   {printf("\nDNI: ");
   scanf("%d", &reg[i].dni);
   _flushall();
   printf("\nApellido y Nombre: ");
   gets(reg[i].AyN);
   printf("\nLocalidad: ");
   gets(reg[i].localidad);
   printf("\nPoliza: ");
   scanf("%d",&reg[i].poliza);
   printf("\nSeguro: ");
   scanf("%d",&reg[i].seguro);
   printf("\nFin de la carga\n");
   printf("\nQuiere seguir con otro registro? (s/n)");
   _flushall();
   scanf("%c",&preg);
   i++;
   }while(preg!='n');
}
void contar(registro reg[100],int mayor[100])
{for(int i=0;i<100;i++){if(reg[i].seguro>400){mayor[i]=reg[i].seguro;
                                              printf("\nPoliza de $%d\n",mayor[i]);}
                       }
system("pause");
}
void buscar(registro reg[100])
{int busqueda=0;
printf("\nIngrese el dni del cliente a buscar: ");
scanf("%d",&busqueda);
for(int i=0;i<100;i++){if(busqueda==reg[100].dni){printf("\nApellido y Nombre: ");
                                                 puts(reg[i].AyN);
												 printf("\nLocalidad: ");
												 puts(reg[i].localidad);
												 printf("\nPoliza: %d\n",reg[i].poliza);
												 printf("\nSeguro: %d\n",reg[i].seguro);}
                       }
system("pause");
}
main()
{registro reg[100];
int opc,mayor[100];
while (opc!=4) {menu();
                printf ("\nIngrese la opcion deseada\n");
                scanf ("%d", &opc);
                system ("cls");
                switch (opc){case 1:carga(reg);
				                    break;
							 case 2:contar(reg,mayor);
							        break;
							 case 3:buscar(reg);
							        break;
							 case 4:printf ("\nChao, hasta el proximo cliente\n");
							        break;
                            }
            }
system("pause");
}
