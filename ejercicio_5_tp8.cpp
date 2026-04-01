/*Un banco cuenta con un archivo en el que se detallan los movimientos de cuenta corriente, caja
de ahorro y plazo fijo, registrados durante el mes. La composición del registro es Número de Cuenta,
tipo, saldo anterior.
Donde, el campo tipo puede ser: „ C. para cuenta corriente, „ A. para caja de ahorro, 
„ T. para plazo fijo a 30 días y „ S. para plazo fijo 60 días.
Para calcular los saldos actuales de cada cuenta, se procede de la siguiente forma:
. Cuenta corriente : saldo actual = saldo anterior.
. Caja de ahorro : saldo actual = saldo anterior + 3% sobre el saldo anterior.
. Plazo Fijo 30 días : saldo actual = saldo anterior + 5% sobre el saldo anterior.
. Plazo Fijo 60 días : saldo actual = saldo anterior + 9% sobre el saldo anterior
a) Realizar la carga de los N registros y guardar en el archivo. “Numero Cuenta, tipo y Saldo anterior”
b) Usando una función (sin tipo), realizar el listado de los siguientes datos Número cuenta, 
tipo y saldo actual.
c) Usando una función (Sin tipo), determinar y mostrar el monto total de los saldos anterior
 de las siguientes cuentas C y A.
d) Usando una función (con tipo), determinar el promedio de depósito a plazo fijo a 30 días, 
con los saldos actuales y mostrar en main().
e) Usando una función con tipo determinar el menor saldo anterior en caja de ahorro y mostrar en main()*/
#include<stdio.h>
#include<stdlib.h>
struct cuenta
{int nro;
char tipo;
float saldo_anterior;
};
void carga(FILE *arch, struct cuenta bco)
{char preg='s';
while(preg!='n'){printf("\nQuiere ingresar un registro?(s/n)\n");
               _flushall();
               scanf("%c",&preg);
               if(preg=='s'){printf("\n------------------------------\n");
                             printf("\nNumero de cuenta: ");
                             scanf("%d",&bco.nro);
                             _flushall();
                             printf("\nTipo A/C/T/S: \n");
                             printf("A - caja de ahorro\n");
                             printf("C - cuenta corriente\n");
                             printf("T - plazo fijo 30 dias\n");
                             printf("S - plazo fijo 60 dias\n");
                             scanf("%c",&bco.tipo);
                             printf("\nSaldo anterior: ");
                             scanf("%f",&bco.saldo_anterior);
                             fwrite(&bco,sizeof(cuenta),1,arch);
                             printf("\n------------------------------\n");}
                }
system("cls");
}
void mostrar(FILE *arch, struct cuenta bco)
{float saldoA=0,saldoC=0,saldoT=0,saldoS=0;
rewind(arch);
fread(&bco,sizeof(cuenta),1,arch);
while(!feof(arch))
    {printf("\n------------------------------\n");
	printf("\nNumero de cuenta: %d\n",bco.nro);
    if(bco.tipo=='a'||bco.tipo=='A'){printf("\nCaja de Ahorro\n");
                                    printf("\nSaldo actual: ");
									printf("$%.2f\n",saldoA=bco.saldo_anterior+(bco.saldo_anterior*3/100));
									saldoA=0;}
        else if(bco.tipo=='c'||bco.tipo=='C'){printf("\nCuenta Corriente\n");
                                              printf("\nSaldo actual: ");
								         	  printf("$%.2f\n",saldoC=bco.saldo_anterior);
									          saldoC=0;}
            else if(bco.tipo=='t'||bco.tipo=='T'){printf("\nPlazo Fijo a 30 dias\n");
                                                  printf("\nSaldo actual: ");
									              printf("$%.2f\n",saldoT=bco.saldo_anterior+(bco.saldo_anterior*5/100));
									              saldoT=0;}
                else if(bco.tipo=='s'||bco.tipo=='S'){printf("\nPlazo Fijo a 60 dias\n");
                                                      printf("\nSaldo actual: ");
									                  printf("$%.2f\n",saldoS=bco.saldo_anterior+(bco.saldo_anterior*9/100));
									                  saldoS=0;}
                    fread(&bco,sizeof(cuenta),1,arch);
		          }
}
void anterior(FILE *arch, struct cuenta bco)
{float totalA=0, totalC=0;
rewind(arch);
fread(&bco,sizeof(cuenta),1,arch);
printf("\n------------------------------\n");
while(!feof(arch))
       {if(bco.tipo=='a'||bco.tipo=='A'){totalC+=bco.saldo_anterior;}
            else if(bco.tipo=='c'||bco.tipo=='C'){totalA+=bco.saldo_anterior;}
        fread(&bco,sizeof(cuenta),1,arch);
		}
printf("\nTotal saldos anteriores de Caja de Ahorro: $%.2f\n",totalC);
printf("\nTotal saldos anteriores de Cuenta Corriente: $%.2f\n",totalA);
}
float prom(FILE *arch, struct cuenta bco)
{float prom=0,deposito=0,ac=0;
int d=0;
rewind(arch);
fread(&bco,sizeof(cuenta),1,arch);
while(!feof(arch))
       {if(bco.tipo=='t'||bco.tipo=='T'){deposito=bco.saldo_anterior+(bco.saldo_anterior*5/100);
	                                    ac+=deposito;
	                                    deposito=0;
	                                    d++;
	                                     }
        fread(&bco,sizeof(cuenta),1,arch);
		}
if(d!=0)prom=ac/d;
return prom;
}
float menor(FILE *arch, struct cuenta bco)
{float aux[150];
int i=0,j=0;
rewind(arch);
fread(&bco,sizeof(cuenta),1,arch);
while(!feof(arch))
       {if(bco.tipo=='a'||bco.tipo=='A'){aux[i]=bco.saldo_anterior;
                                         i++;
                                         j++;
	                                     }
        fread(&bco,sizeof(cuenta),1,arch);
		}
float menor=aux[0];
for(i=0;i<j;i++){if(menor>aux[i])menor=aux[i];}
return menor;
}
main()
{cuenta bco;
FILE *arch;
arch=fopen("cuentas_bcos.dat","a+b");
carga(arch,bco);
mostrar(arch,bco);
anterior(arch,bco);
printf("\nEl promedio en saldos actuales de plazos fijos a 30 dias son $%.2f\n",prom(arch,bco));
printf("\nEl menor valor inicial en una caja de ahorro fueron $%.2f\n",menor(arch,bco));
system("pause");
fclose(arch);
}
