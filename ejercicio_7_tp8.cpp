/*Se tiene un archivo (omnibus.dat) con la información referida a los servicios de una empresa de
ómnibus para el transporte público de pasajeros. Cada registro del archivo, representa los datos respecto
del uso de cada ómnibus en cada periodo del día, y por cada registro se tienen los siguientes
datos:
Numero Interno del ómnibus. (Un valor entre 0 y 19)
Nombre del conductor.
Línea a la que fue afectado. (un valor entre 0 y 8)
Cantidad de pasajeros transportados.
Periodo del día. (0: mañana, 1: tarde y 2: Noche).
a) Por medio de un menú de opciones cubrir las siguientes necesidades.
b) Permitir el ingreso de los datos al archivo. (Alta de Registros).
c) Permitir la eliminación lógica de un registro. La búsqueda se realiza por el número interno.
 (baja lógica)
d) Permitir el cambio de datos de uno o más campo. La búsqueda se realiza por nombre del conductor.
(Modificación).
e) Permitir la eliminación de todos los registros que han sido eliminado de manera lógica. 
También se deberá
mostrar cuantos registros se borraron. (Compactar archivo).
f) Ordenar el archivo por el nombre del conductor.
g) Listar el archivo completo.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct servicios
{int interno;
char NyA[40];
int linea;
int pasajeros;
int periodo;
};
void menu()
{system("cls");
printf("\n1 - Alta de registro\n");
printf("\n2 - Baja logica\n");
printf("\n3 - Modificacion de registro\n");
printf("\n4 - Baja fisica\n");
printf("\n5 - Ordenar\n");
printf("\n6 - Listar\n");
printf("\n7 - Salir\n");
}
void alta(FILE *arch, struct servicios omnibus)
{char preg='s';
while(preg!='n'){printf("\nQuiere ingresar datos de un nuevo empleado?(s/n)\n");
               _flushall();
               scanf("%c",&preg);
               if(preg=='s'){printf("\nNro interno del omnibus (0-19): ");
                             scanf("%d",&omnibus.interno);
                             _flushall();
                             printf("\nNombre del conductor: ");
                             gets(omnibus.NyA);
                             printf("\nLinea a la que fue afectado(0-8): ");
                             scanf("%d",&omnibus.linea);
                             printf("\nCantidad de pasajeros transportados: ");
                             scanf("%d",&omnibus.pasajeros);
                             printf("\nPeriodo del dia (0-mañana 1-tarde 2-noche): ");
                             scanf("%d",&omnibus.periodo);
                            fwrite(&omnibus,sizeof(servicios),1,arch);}
             }
system("cls");
}
void baja(FILE *arch, struct servicios omnibus)
{

}
void modificacion(FILE *arch, struct servicios omnibus)
{
}
bool eliminar(FILE *arch, struct servicios omnibus,FILE *borrar)
{int chao=0;
bool encontrado=false;
printf("\nIngrese el numero interno a dar de baja\n");
scanf("%d",chao);
rewind(arch);
fread(&omnibus,sizeof(servicios),1,arch);
while(!feof(arch)){if(chao!=omnibus.interno){fwrite(&omnibus,sizeof(servicios),1,borrar);}
                              else{encontrado=true;}
                    fread(&omnibus,sizeof(servicios),1,arch);
	                }
if(encontrado==true){fclose(arch);
                     fclose(borrar);
                     remove("omnibus.dat");
                     rename("borrar.dat","omnibus.dat");
                     }
return encontrado;
}
void ordenar(FILE *arch, struct servicios omnibus)
{servicios ord[100],aux;
int i=0,n=0;
rewind(arch);
fread(&omnibus,sizeof(servicios),1,arch);
while(!feof(arch)){ord[i]=omnibus;
                    i++;
                    n++;
                    fread(&omnibus,sizeof(servicios),1,arch);
	                }
for(i=0;i<n;i++){
    for(int j=i+1;j<n;j++){if(strcoll(ord[i].NyA,ord[j].NyA)>0){aux=ord[i];
                                                                ord[i]=ord[j];
                                                                ord[j]=aux;
	                                                            }
	                       }
                }
rewind(arch);
for(i=0;i<n;i++){omnibus=ord[i];
                  fwrite(&omnibus,sizeof(servicios),1,arch);
                  }
}
void listar(FILE *arch, struct servicios omnibus)
{char p[7];
rewind(arch);
fread(&omnibus,sizeof(servicios),1,arch);
while(!feof(arch)){printf("\n-----------------------------------------\n");
                   printf("\nNumero de interno: %d\n", omnibus.interno);
                   printf("\nNombre del conductor: ");
                   puts(omnibus.NyA);
                   printf("\nLinea afectada: %d\n",omnibus.linea);
                   printf("\nCantidad de pasajeros transportados: %d\n", omnibus.pasajeros);
                   if(omnibus.periodo==0){strcpy(p,"mañana");
				                          printf("\nPeriodo del dia: %s\n",p);}
                        else if(omnibus.periodo==1){strcpy(p,"tarde");
				                                    printf("\nPeriodo del dia: %s\n",p);}
				            else if(omnibus.periodo==2){strcpy(p,"noche");
				                          printf("\nPeriodo del dia: %s\n",p);}
                    fread(&omnibus,sizeof(servicios),1,arch);
	                }
system("pause");
}
main()
{servicios omnibus;
FILE *arch;
FILE *borrar;
arch=fopen("omnibus.dat","w+b");
borrar=fopen("borrar.dat","w+b");
int opc;
while (opc!=7) {menu();
                printf("\nELIJA SU OPCION\n");
                scanf ("%d", &opc);
                system ("cls");
                switch (opc){case 1:alta(arch,omnibus);
				                    break;
							 case 2:baja(arch,omnibus);
							        break;
							 case 3:modificacion(arch,omnibus);
							        break;
							 case 4:eliminar(arch,omnibus,borrar);
							        break;
							 case 5:ordenar(arch,omnibus );
							        break;
							 case 6:listar(arch,omnibus);
							 	    break;
							 case 7:printf ("\nChao, hasta la proxima\n");
							        system("pause");
							        break;
                            }
            }
system("pause");
fclose(arch);
}
