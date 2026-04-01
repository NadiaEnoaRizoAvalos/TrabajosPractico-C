/* En un sistema se registra la información de los N programas, escritos en lenguaje C, 
en una estructura de pila implementada dinámicamente, 
? Nombre del programa. ? Cantidad de líneas de código que tiene el programa. 
a) Ingresar la información en la pila. 
b) Borrar los datos del último nodo ingresado en la pila. 
c) Mostrar los datos que quedaron en la pila. 
d) Mostrar los datos de los programas con código de línea mayor a 300.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct registro
{char nombre[40];
int lineas;
};
struct nodo
{registro info;
nodo *sig;
};
void insertar(nodo *&inicio,nodo *&fin,nodo *&nuevo,struct registro programas, int n)
{for(int i=0;i<n;i++){printf("\n----------------------------------\n");
                      _flushall();
                      printf("\nNombre del programa: ");
                      gets(programas.nombre);
                      printf("\nCantidad de lineas: ");
                      scanf("%d",&programas.lineas);
                      nuevo=new (nodo);
                      if(nuevo!=NULL){nuevo->info=programas;
                                      nuevo->sig=NULL;
                                      if(inicio==NULL){inicio=nuevo;}
                                              else fin->sig=nuevo;
                                      fin=nuevo;
                                      }
                            else printf("ERROR – No es posible inserta un nuevo nodo……….");
                       }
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
}
void listar(nodo *inicio)
{nodo *aux;
aux=inicio;
while(aux!=NULL){printf("\n--------------------------------\n");
                 printf("\nNombre del programa: ");
                 puts(aux->info.nombre);
                 printf("\nCantidad de lineas: %d\n",aux->info.lineas);
                 aux=aux->sig;
                 }
}
void mayor(nodo *inicio)
{nodo *aux=inicio;
printf("\n--------------------------------\n");
printf("\nLos programas con mas de 300 lineas: \n");
while(aux->sig!=NULL){if(aux->info.lineas>300){puts(aux->info.nombre);
                                               printf("\n");}
                      aux=aux->sig;}
}
main()
{registro programas;
nodo *inicio=NULL,*fin=NULL,*nuevo;
int n=0;
printf("\nIngrese la cantidad de programas a registrar\n");
scanf("%d", &n);
insertar(inicio,fin,nuevo,programas,n);
system("cls");
borrar(inicio);
listar(inicio);
mayor(inicio);
system("pause");
}
