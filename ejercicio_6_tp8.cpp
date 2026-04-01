/*Un hotel tiene, en un archivo “Estadistica.dat”, los datos que representan la cantidad total de turistas
registrados en su hotel en los años 2011, 2012, 2013, 2014, 2015, 2016. La estructura de los datos
es la siguiente: Año, Cantidad de turistas registrado en dicho año.
a) Usando una función Sin Tipo, Ingresar los datos (registros) en el archivo.
b) Usando una función Con tipo, determinar y mostrar en main(), cuál fue la menor cantidad de turistas
registrado y en qué año se produjo.
c) Si el próximo año se espera un ingreso calculado en 150 turistas más que el último año y 
el hotel dispone de 137 camas. Determinar
¿Si habrá camas libres? Cuantas camas quedaran libres.
¿Si quedan turistas sin alojar? Cuantos turistas serian.*/
#include<stdio.h>
#include<stdlib.h>
struct datos
{int anio;
int turistas;
};
void carga(FILE *arch,struct datos estad)
{char preg='s';
while(preg!='n'){printf("\nQuiere ingresar datos estadisticos?(s/n)\n");
               _flushall();
               scanf("%c",&preg);
               if(preg=='s'){printf("\nAnio: ");
                             scanf("%d",&estad.anio);
                             printf("\nCantidad de turistas: ");
                             scanf("%d",&estad.turistas);
                            fwrite(&estad,sizeof(datos),1,arch);}
             }
system("cls");
}
int menor(FILE *arch,struct datos estad,int &a)
{int aux[50],f[50],i=0,j=0;
rewind(arch);
fread(&estad,sizeof(datos),1,arch);
while(!feof(arch)){aux[i]=estad.turistas;
                    f[i]=estad.anio;
                    i++;
                    j++;
                    fread(&estad,sizeof(datos),1,arch);
	                }
int menor=aux[0];
for(i=0;i<j;i++){if(menor>aux[i]){menor=aux[i];
                                  a=f[i];}
				}
return menor;
}
int estimado(FILE *arch,struct datos estad)
{int camas=137,estimado=0;
rewind(arch);
fread(&estad,sizeof(datos),1,arch);
while(!feof(arch)){if(estad.anio==2016){estimado=estad.turistas+150;
                                       printf("Anio 2016: %d turistas\n",estad.turistas);}
                    fread(&estad,sizeof(datos),1,arch);
	                }
return estimado;
}
main()
{datos estad;
FILE *arch;
int a=0,camas=137,sin_alojar=0;
arch=fopen("estadistica.dat","a+b");
carga(arch,estad);
printf("\nLa menor cantidad de turistas registrados fueron %d en el anio %d\n",menor(arch,estad,a),a);
int probable=estimado(arch,estad);
if(camas>probable){camas=camas-probable;
                   printf("\nSegun el estimado 2017 sobraran %d camas\n",camas);}
       else if(camas<probable){sin_alojar=probable-camas;
	                           printf("\nSegun el estimado 2017 quedaran %d turistas sin alojar\n",sin_alojar);}
system("pause");
fclose(arch);
}
