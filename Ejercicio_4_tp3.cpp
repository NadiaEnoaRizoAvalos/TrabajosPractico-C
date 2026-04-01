#include <stdio.h>
#include <stdlib.h>

float porcentaje(int envases, int envasesRotos);

main(){
	int codigo,envases,envasesRotos;
	do{
		system("cls");
		system("color 0a");
		printf("==================================\n");
		printf("=   Datos de produccion semanal  =\n");
		printf("==================================\n\n");
		printf("Codigo de maquina #");
		scanf("%i",&codigo);
		if(codigo==0)return 0;
		printf("\nCantidad de evases producidos por maquina #%i: ",codigo);	
		scanf("%i",&envases);
		printf("\nCuantos de esos envases se desecharon por falla? ",envasesRotos);	
		scanf("%i",&envasesRotos);
		system("cls");
		system("color 0b");
		printf("==================================\n");
		printf("=   Produccion de Maquina #%i    =\n",codigo);
		printf("==================================\n\n");
		printf("\nProduccion: %i envases",envases);	
		if(envases!=0){
			printf("\nSe desecharon el %2.2f%c de esos envases!",porcentaje(envases,envasesRotos),'%');
		}
		printf("\n\nPresiona una tecla para continuar...");
		system("pause>null");
	}while(codigo!=0);
}

float porcentaje(int envases, int envasesRotos){
	float porcentaje=envasesRotos*100/envases;
	return porcentaje;
}
