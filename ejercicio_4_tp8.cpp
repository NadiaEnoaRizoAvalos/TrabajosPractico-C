/*La cantidad de agua caída, se mide con el pluviómetro, la lluvia se clasifica según su intensidad
como lo indica la siguiente tabla:
Clase de lluvia Intensidad media en una hora (mm/h)
Débiles Menor e igual 2
Moderadas Mayor que 2 y menor o igual a 15
Fuertes Mayor que 15 y menor o igual a 30
Muy fuerte Mayor que 30 y menor o igual a 60
Torrenciales Mayor que 60
a) Ingresar N valores reales correspondientes a las diferentes medidas obtenidas.
b) Usando una función Con Tipo, calcular el promedio de la muestra y determinar la clase de lluvia.
c) Determinar cuántas muestras se tiene del promedio hacia abajo y del promedio inclusive hacia arriba.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void carga(FILE *arch, float real)
{char preg='s';
while(preg!='n'){printf("\nQuiere ingresar una muestra?(s/n)\n");
                _flushall();
                scanf("%c",&preg);
                if(preg=='s'){printf("\nValor de Muestra: ");
                              scanf("%f",&real);
                              fwrite(&real,sizeof(float),1,arch);
                             }
                }
}
float prom(FILE *arch, float real, char clase[12])
{float prom=0, ac=0;
int n=0;
rewind(arch);
fread(&real,sizeof(float),1,arch);
while(!feof(arch)){ac+=real;
                    n++;
                    fread(&real,sizeof(float),1,arch);
                  }
prom=ac/n;
if(prom>=0&&prom<=2){strcpy(clase,"debil");}
        else if(prom>2&&prom<=15){strcpy(clase,"moderado");}
                    else if(prom>15&&prom<=30){strcpy(clase,"fuerte");}
						        else if(prom>30&&prom<=60){strcpy(clase,"muy fuerte");}
										     else if(prom>60){strcpy(clase,"torrencial");} 
return prom; 
}
int menores(FILE *arch, float real, float promedio,int &mayores)
{int menores=0;
rewind(arch);
fread(&real,sizeof(float),1,arch);
while(!feof(arch)){if(promedio>real){menores+=1;}
                           else {mayores+=1;}
                    fread(&real,sizeof(float),1,arch);
                  }
return menores;
}
main()
{FILE *arch;
float real;
char clase[12];
int mayores=0;
arch=fopen("Muestras_Pluviometro.dat","a+b");
if(arch==NULL){printf("\n\n Ocurrio un error al intentar abrir el archivo.....\n");
system("PAUSE");
exit(1);      }
carga(arch,real);
float promedio=prom(arch,real,clase);
printf("\nEl promedio de lluvia es de %.2f mm/h de clase %s\n",promedio,clase);
printf("\nLas muestras menores al promedio fueron %d y mayores %d\n",menores(arch,real,promedio,mayores),mayores);
system("pause");
fclose(arch);
}
