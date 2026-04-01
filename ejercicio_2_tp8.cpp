/*En un laboratorio se realizan pruebas con ciertas sustancias. Cuyos resultados son valores de
números enteros comprendidos entre 10 y 130. Algunos resultados de la muestra se pueden repetir.
a) Ingresar N valores enteros correspondientes a los resultados de la prueba realizada.
b) Encontrar el promedio de resultados que oscilen entre [12..15] y entre (50..111].
c) Usando una función con tipo, determinar cuál es la media de los resultados obtenidos.
d) Usando una función con tipo, determinar el menor valor de la muestra y cuantas veces se repite.*/
#include<stdio.h>
#include<stdlib.h>
void carga(FILE *arch,int resultados)
{char preg='s';
while(preg!='n'){printf("\nQuiere ingresar un resultado?(s/n)\n");
               scanf("%c",&preg);
               if(preg=='s'){printf("\nResultado: ");
                             scanf("%d",&resultados);
                            fwrite(&resultados,sizeof(int),1,arch);}
             }
system("cls");
}
float prom1(FILE *arch,int resultados,float &prom2)
{float prom1=0;
int c1=0,c2=0,Acres1=0,Acres2=0;
rewind(arch);
fread(&resultados,sizeof(int),1,arch);
while(!feof(arch)) {if(resultados>=12&&resultados<=15){c1+=1;
                                                            Acres1+=resultados;}
                    if(resultados>=50&&resultados<=111){c2+=1;
					                                          Acres2+=resultados;}
					fread(&resultados,sizeof(int),1,arch);
                   }
prom1=Acres1/c1;
prom2=Acres2/c2;
return prom1;
}
float media(FILE *arch,int resultados)
{float media=0;
int Ac=0,cant=0;
rewind(arch);
fread(&resultados,sizeof(int),1,arch);
while(!feof(arch)) {Ac+=resultados;
                    fread(&resultados,sizeof(int),1,arch);
                   }
media=Ac/2;
return media;
}
int menor(FILE *arch,int resultados, int &rep)
{int i=0,n=0,aux[150];
rewind(arch);
fread(&resultados,sizeof(int),1,arch);
while(!feof(arch)) {aux[i]=resultados;
                    i++;
                    n++;
                    fread(&resultados,sizeof(int),1,arch);
                   }
int menor=aux[0];
for(i=0;i<n;i++){if(menor>=aux[i]){menor=aux[i];
                                   rep++;}
                 }
return menor;
}
main()
{FILE *arch;
int resultados=0;
float prom2=0;
int rep=0;
arch=fopen("pruebas.dat","a+b");
carga(arch,resultados);
printf("\nEl promedio de los resultados entre 12 y 15 es %.2f\n",prom1(arch,resultados,prom2));
printf("\nEl promedio de los resultados entre 50 y 111 es %.2f\n",prom2);
printf("\nLa media de los resultados es de %.2f\n",media(arch,resultados));
printf("\nEl menor resultado es %d y se repite %d veces\n",menor(arch,resultados,rep),rep);
system("pause");
fclose(arch);
}
