#include <stdio.h>
#include <stdlib.h>

int calcularCuadrado(int n);

main(){
	int n;
	do{
		system("cls");
		system("color 0a");
		printf("==================================\n");
		printf("=     Cuadrados de un numero     =\n");
		printf("==================================\n\n");
		printf("Ingresa un numero entero: (Para finalizar ingresa 0) ");
		scanf("%i",&n);
		if(n!=0){
		printf("\nEl cuadrado de %i es: %i",n,calcularCuadrado(n));
		printf("\n\nPresiona una tecla para continuar...");
		system("pause>null");
		}
	}while(n!=0);
}
// 
int calcularCuadrado(int n){
	int cuadrado=0,i=1,contador=0,b=1;
	while(contador<n){
		if(b==1){
			cuadrado+=i;
			contador++;
			b=0;
		}else b=1;
		i++;
	}
	return cuadrado;
}
