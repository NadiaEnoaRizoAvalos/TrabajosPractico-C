#include <stdio.h>
#include <stdlib.h>

void multiplos(int x); // n-> Numero;
void submultiplos(int x); // n-> Numero;

main(){
	int n=0;
	do{
		system("cls");
		system("color 0a");
		printf("============================\n");
		printf("=  Multipos y submultiplos =\n");
		printf("============================\n\n");
		printf("(Si desea finalizar el programa ingrese un numero negativo o cero)\nIngresa un numero entero entre 1 y 300 inclusive: ");
		scanf("%i",&n);
		if(n>0 && n<150)multiplos(n);
		else if(n>=150 && n<300)submultiplos(n);
		else if(n>300)printf("El numero tiene que estar entre 1 y 300 inclusive. Vuelve a intentarlo...");
	} while(n>0);
	printf("Presione una tecla para salir...");
	system("pause>null");
}

void multiplos(int x){
	printf("\nSe muestran los multiplos de %i: \n",x);
	for(int i=1;i<=10;i++){
		printf("Multiplo %i: %i\n",i,x*i);
	}
	printf("Presione una tecla para continuar...");
	system("pause>null");
}

void submultiplos(int x){
	printf("\nSe muestran los submultiplos de %i: \n",x);
	int c=1 ,i=1;
	do{
		if((x%i)==0){
			printf("Submultiplo %i: %i\n",c,i);
			c++;
		}
		i++;
	}while(c<=10 && i<=x);
	printf("Presione una tecla para continuar...");
	system("pause>null");
}
