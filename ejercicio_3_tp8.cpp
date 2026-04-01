/*Se guardaran N números reales positivo de tres dígitos en su parte entera como máximo en un
archivo binario. En caso de ingresar más de 3 dígitos mostrar un mensaje de error en la carga y no
guardar ese valor.
a) Haciendo uso de una función Sin Tipo, realizar la carga de los datos, como mínimo 10 valores. Tener en
cuenta las condiciones de ingreso de los valores reales.
b) Haciendo uso de una función Con Tipo, recorrer el archivo determinando cual fue el valor más pequeño
y el más grande. El valor mayor será devuelto por la función y el valor menor se utilizara parámetro
por referencia.
c) También hacer el listado en pantalla de todos los valores ingresados al archivo.*/
#include<stdio.h>
#include<stdlib.h>
void carga(FILE *arch,float real)
{char preg='s';
int i=0,dig=0;
printf("\nIngrese al menos 10 nros reales positivos con 3 digitos enteros como maximo\n");
while(preg!='n'){if(i>=10){printf("\nQuiere ingresar otro valor?(s/n)\n");
                           _flushall();
                           scanf("%c",&preg);}
                if(preg=='s'){printf("\nValor: ");
                              scanf("%f",&real);
                              if(real>0){while(real>1){real=(int)real/10;
                                                       dig++;}
                                        if(dig<=3){fwrite(&real,sizeof(float),1,arch);
										           i++;}
										      else printf("\nEl nro ingresado es incorrecto\n");
										dig=0;
							            }
							            else printf("\nEl nro ingresado es incorrecto\n");
                             }
                }
system("cls");
}
float mayor(FILE *arch,float real,float &menor)
{float aux[150];
int i=0,n=0;
rewind(arch);
fread(&real,sizeof(float),1,arch);
while(!feof(arch)){aux[i]=real;
                    i++;
                    n++;
                    fread(&real,sizeof(float),1,arch);
                  }
float mayor=aux[0];
menor=aux[0];
for(i=0;i<n;i++){if(mayor<aux[i]){mayor=aux[i];}
                 }
          for(i=0;i<n;i++){if(menor>aux[i]){menor=aux[i];}
                           }      
return mayor;
}
void mostrar(FILE *arch,float real)
{rewind(arch);
fread(&real,sizeof(float),1,arch);
printf("\nLos nros reales ingresados son:\n");
while(!feof(arch)){printf("\n%.3f\n",real);
                   fread(&real,sizeof(float),1,arch);
                   }
}
main()
{FILE *arch;
float real,menor=0;
arch=fopen("realespos.dat","a+b");
carga(arch,real);
printf("\nEl mayor real ingresado es %.3f\n",mayor(arch,real,menor));
printf("\nEl menor real ingresado es %.3f\n",menor);
mostrar(arch,real);
system("pause");
fclose(arch);
}
