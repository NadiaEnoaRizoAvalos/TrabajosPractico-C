#include <stdio.h>
#include <stdlib.h>
#include <utilidades.h>

int cociente(int n1, int n2);

main(){
	int n1=0,n2=0;
	do{
		system("cls");
		system("color 0a");
		printf("============================\n");
		printf("=     Cociente recursivo   =\n");
		printf("============================\n\n");
		printf("Ingresa un valor entero positivo: ");
		scanf("%i",&n1);
		if(n1<0){
			system("color 0c");
			printf("\n\nEl numero tiene que ser entero y mayor a cero! Vuelve a intentarlo...");
			system("pause>null");
		}
	} while (n1<=0);
	do{
		system("cls");
		system("color 0a");
		printf("============================\n");
		printf("=     Cociente recursivo   =\n");
		printf("============================\n\n");
		printf("Ingresa otro valor entero positivo, menor a %i: ",n1);
		scanf("%i",&n2);
		if(n2>n1 | n2<=0){
			system("color 0c");
			printf("\n\nEl numero tiene que ser entero positivo y menor a %i! Vuelve a intentarlo...",n1);
			system("pause>null");
		}
	} while (n2<=0 | n2>n1);
	printf("\n\nCociente %i / %i = %i",n1,n2,cociente(n1,n2));
	printf("\n\nPresione una tecla para salir...");
	system("pause>null");
}

int cociente(int n1, int n2){
	if((n1-n2)<0){return 0;}
	else{return (1+cociente(n1-n2,n2));}
}
