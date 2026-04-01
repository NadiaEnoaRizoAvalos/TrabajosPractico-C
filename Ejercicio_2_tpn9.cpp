/*Cree una estructura dinámica de pila, para almacenar la información 
de los empleados de una fábrica de los cuales se debe guardar, 
la siguiente información: ? legajo ? apellido y nombre ? edad 
Usando función en cada ítem. 
a) Ingrese los datos de un número no determinado de empleados. 
b) Borre la información del último paciente ingresado. 
c) Muestre la información que quedó en la pila.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct registro
{int legajo;
char nombre[40];
int edad;
};
struct nodo
{registro info;
nodo *sig;
};
void carga(nodo *&inicio,nodo *&fin,nodo *&nuevo,struct registro empleado)
{char preg='s';
while(preg!='n'){printf("\nQuiere ingresar datos de un empleado?(s/n)\n");
               _flushall();
               scanf("%c",&preg);
               if(preg=='s'){printf("\n--------------------------------\n");
			                 printf("\nLegajo: ");
                             scanf("%d",&empleado.legajo);
                             printf("\nApellido y Nombre: ");
                             _flushall();
                             gets(empleado.nombre);
                             printf("\nEdad: ");
                             scanf("%d",&empleado.edad);
                             nuevo=new (nodo);
                             if(nuevo!=NULL){nuevo->info=empleado;
                                             nuevo->sig=NULL;
                                             if(inicio==NULL){inicio=nuevo;}
                                                              else fin->sig=nuevo;
                                             fin=nuevo;
                                            }
                                else printf("ERROR – No es posible inserta un nuevo nodo……….");
                            }
             }
system("cls");
}
void borrar(nodo *inicio)
{nodo *ulti=inicio;
if(inicio!=NULL&&ulti->sig==NULL){inicio=NULL;
                                  delete ulti;}
ulti=inicio->sig;
nodo *penulti=inicio;
while(ulti!=NULL){penulti->sig=ulti;
                       ulti=ulti->sig;}
penulti->sig=ulti;
delete ulti;
printf("\nSe borro el ultimo paciente ingresado\n");
printf("\n--------------------------------\n");
}
void listar(nodo *inicio)
{nodo *aux;
aux=inicio;
printf("\nLos pacientes ingresados son: \n");
while(aux!=NULL){printf("\n--------------------------------\n");
                 printf("\nLegajo: %d\n",aux->info.legajo);
                 printf("\nApellido y Nombre: ");
                 puts(aux->info.nombre);
                 printf("\nEdad: %d\n",aux->info.edad);
                 aux=aux->sig;
                 }
}
main()
{registro empleado;
nodo *inicio=NULL,*fin=NULL,*nuevo;
carga(inicio,fin,nuevo,empleado);
system("cls");
borrar(inicio);
listar(inicio);
system("pause");
}
