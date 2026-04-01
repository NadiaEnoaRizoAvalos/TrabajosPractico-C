#include <stdio.h>
#include <stdlib.h>
#include <utilidades.h>

int producto(int n1, int n2);

main(){
	float n1=0,n2=0;
	do{
		system("cls");
		system("color 0a");
		printf("========================\n");
		printf("=     Multiplicacion   =\n");
		printf("========================\n\n");
		printf("Ingresa un valor entero positivo mayor a cero: ");
		scanf("%f",&n1);
		if(n1<0){
			system("color 0c");
			printf("\n\nEl numero tiene que ser entero y mayor a cero! Vuelve a intentarlo...");
			system("pause>null");
		}
	} while (n1<=0);
	do{
		system("cls");
		system("color 0a");
		printf("========================\n");
		printf("=     Multiplicacion   =\n");
		printf("========================\n\n");
		printf("Ingresa otro valor entero positivo mayor a cero: ");
		scanf("%f",&n2);
		if(n2<0){
			system("color 0c");
			printf("\n\nEl numero tiene que ser entero y mayor a cero! Vuelve a intentarlo...");
			system("pause>null");
		}
	} while (n2<=0);
	printf("\n\nProducto %.2f X %.2f = %.2f",n1,n2,producto(n1,n2));
	printf("\n\nPresione una tecla para salir...");
	system("pause>null");
}

int producto(int n1, int n2){
	if(n1>0)return n2+producto((n1-1),n2);
}
