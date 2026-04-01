/*Un médico registra la información de sus pacientes en una estructura de pila dinámica, 
que posee los siguientes campos: ? Nombre ? Teléfono ? Edad 
Usando una función para cada ítem. 
a) Ingresar la información de N pacientes en una estructura de pila de manera dinámica.  
b) Mostrar los datos de todos los pacientes cuya edad sea la mayor. 
Tener en cuenta que puede haber más de un paciente con la mayor edad. 
c) Mostrar en pantalla los datos de los “N” pacientes.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct registro
{char nombre[40];
int telefono;
int edad;
};
struct nodo
{registro info;
nodo *sig;
};
void inicializar(nodo *&inicio, nodo *&fin)
{inicio=NULL;
fin=NULL;
}
void insertar(nodo *&inicio, nodo *&fin, nodo *nuevo, struct registro paciente)
{nuevo=new (nodo);
if(nuevo!=NULL){nuevo->info=paciente;
                nuevo->sig=NULL;
                if(inicio==NULL){inicio=nuevo;}
                        else fin->sig=nuevo;
                fin=nuevo;
                }
    else printf("ERROR – No es posible inserta un nuevo nodo……….");
}
void may(nodo *inicio,nodo *nuevo)
{nuevo=inicio;
int mayor=nuevo->info.edad;
nuevo=nuevo->sig;
while(nuevo!=NULL){if(mayor<=(nuevo->info.edad)){mayor=nuevo->info.edad;}
                   nuevo=nuevo->sig;
                   }
nuevo=inicio;
printf("\nDe mayor edad: \n");
while(nuevo!=NULL){if(mayor==(nuevo->info.edad)){printf("\n----------------------------------\n");
                                                 printf("\nNombre del paciente: ");
                                                 puts(nuevo->info.nombre);
                                                 printf("\nEdad: %d\n",nuevo->info.edad);
                                                 printf("\nTelefono: %d\n",nuevo->info.telefono);
                                                 nuevo=nuevo->sig;}
                        else nuevo=nuevo->sig;
                   }
system("pause");
}
void mostrar(nodo *inicio, nodo *nuevo)
{nuevo=inicio;
printf("\nLos pacientes registrados son: \n");
while(nuevo!=NULL){printf("\n----------------------------------\n");
                   printf("\nNombre del paciente: ");
                   puts(nuevo->info.nombre);
                   printf("\nEdad: %d\n",nuevo->info.edad);
                   printf("\nTelefono: %d\n",nuevo->info.telefono);
                   nuevo=nuevo->sig;
                   }
}
main()
{registro paciente;
nodo *inicio, *fin, *nuevo;
int n=0;
inicializar(inicio, fin);
printf("\nIngrese la cantidad de pacientes a registrar\n");
scanf("%d", &n);
for(int i=0;i<n;i++){printf("\n----------------------------------\n");
                      _flushall();
                      printf("\nNombre del paciente: ");
                      gets(paciente.nombre);
                      printf("\nEdad: ");
                      scanf("%d",&paciente.edad);
                      printf("\nTelefono: ");
                      scanf("%d", &paciente.telefono);
                      insertar(inicio,fin,nuevo,paciente);
                       }
system("cls");
may(inicio,nuevo);
system("cls");
mostrar(inicio,nuevo);
system("pause");
}
