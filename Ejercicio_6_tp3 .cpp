#include <stdio.h>
#include <stdlib.h>

int pasarHoras(int n);
int pasarMinutos(int n);
int pasarSegundos(int n);

main(){
	int n=0;
	do{
		system("cls");
		system("color 0a");
		printf("============================================\n");
		printf("= Equivalencia dias/horas/minutos/segundos =\n");
		printf("============================================\n\n");
		printf("Ingresa una cantidad superior a 100 dias: ");
		scanf("%i",&n);
		if(n<100){
		system("color 0c");
		printf("La cantidad debe ser superior a 100 dias! Vuelve a intentarlo...");
		system("pause>null");
		}
	}while(n<100);
	system("cls");
	printf("============================================\n");
	printf("= Equivalencia dias/horas/minutos/segundos =\n");
	printf("============================================\n\n");
	printf("%i dias equivalen a: \n\n",n);
	printf("* %i horas\n",pasarHoras(n));
	printf("* %i minutos\n",pasarMinutos(n));
	printf("* %i segundos\n",pasarSegundos(n));
}

int pasarHoras(int n){return (n*24);}
int pasarMinutos(int n){return (n*24*60);}
int pasarSegundos(int n){return (n*24*60*60);}
