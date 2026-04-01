/*Se dispone del archivo binario (“Historia_2A.dat”), de un colegio secundario, con los siguientes datos
en cada registro:
Nombre del Alumno.
Promedio del primer trimestre en una materia.
Promedio del segundo trimestre en una materia.
Promedio del tercer trimestre en una materia.
a) Defina la estructura del registro que considere apropiado.
b) Grabe en el archivo, un número no determinado de alumnos. Analice y defina como será el fin de la carga.
c) Realice un listado por pantalla de los alumnos, mostrando: Nombre del alumno, Promedio General.
d) Terminado el listado, muestre en pantalla cuantos alumnos están Aprobados, cuantos rinden en diciembre
y cuantos rinden en marzo. Determine y muestre el promedio de alumnos Aprobado.*/
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct registro
{char nombre[40];
float primero;
float segundo;
float tercero;
};
void carga(FILE *arch, struct registro reg)
{char preg='s';
while(preg!='n'){printf("\nQuiere ingresar un registro?(s/n)\n");
               _flushall();
               scanf("%c",&preg);
               if(preg=='s'){printf("\n------------------------------\n");
                             printf("\nNombre: ");
                             _flushall();
                             gets(reg.nombre);
                             printf("\nPrimer trimestre: ");
                             scanf("%f",&reg.primero);
                             printf("\nSegundo trimestre: ");
                             scanf("%f",&reg.segundo);
                             printf("\nTercer trimestre: ");
                             scanf("%f",&reg.tercero);
                             fwrite(&reg,sizeof(registro),1,arch);
                             printf("\n------------------------------\n");}
                }
}
void mostrarysumar(FILE *arch,struct registro reg,int &ap,int &dic,int &mar,float &Acap)
{rewind(arch);
fread(&reg,sizeof(registro),1,arch);
int suma=0;
float pg=0;
while(!feof(arch))
         {  printf("\nNombre: ");
            puts(reg.nombre);
            suma=reg.primero+reg.segundo+reg.tercero;
            pg=suma/3;
            printf("\nPromedio General: %.2f\n",pg);
            if(pg>=6&&pg<=10){ap+=1;
			                  Acap+=pg;}
                   else if(pg<6&&pg>=4)dic+=1;
                                else if(pg<4&&pg>=0)mar+=1;
            suma=0;
            pg=0;
            fread(&reg,sizeof(registro),1,arch);
		 }
}
float prom(float Acap,int ap)
{float prom=0;
prom=Acap/ap;
return prom;
}
main()
{registro reg;
FILE *arch;
int ap=0,dic=0,mar=0;
float Acap=0;
arch=fopen("Historia_2A.dat","a+b");
if(arch==NULL){printf("\n\n Ocurrio un error al intentar abrir el archivo.....\n");
system("PAUSE");
exit(1);      }
carga(arch,reg);
system("cls");
mostrarysumar(arch,reg,ap,dic,mar,Acap);
printf("\nHay %d estudiantes aprobados\n",ap);
printf("\nHay %d estudiantes a diciembre\n",dic);
printf("\nHay %d estudiantes a marzo\n",mar);
printf("\nEl promedio de los estudiantes aprobados es de %.2f\n",prom(Acap,ap));
system("pause");
fclose(arch);
}
