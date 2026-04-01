#include <stdio.h>
#include <stdlib.h>
#include <utilidades.h>

main(){
	float n1=0,n2=0,n3=0;
	system("cls");
	system("color 0a");
	printf("=====================\n");
	printf("=     Operaciones   =\n");
	printf("=====================\n\n");
	printf("Ingresa un valor: ");
	scanf("%f",&n1);
	printf("\nIngresa otro valor: ");
	scanf("%f",&n2);
	printf("\nIngresa otro valor: ");
	scanf("%f",&n3);
	system("cls");
	system("color 0a");
	printf("=====================\n");
	printf("=     Operaciones   =\n");
	printf("=====================\n\n");
	printf("El mayor valor ingresado fue: %.2f",dameMayor(n1,n2,n3));
	printf("\nEl menor valor ingresado fue: %.2f",dameMenor(n1,n2,n3));
	printf("\nPromedio: %.2f",damePromedio(n1,n2,n3));
	printf("\nSuma del primer valor con el ultimo valor: %.2f",suma(n1,n3));
	printf("\nResta del valor mayor con el menor valor: %.2f",resta( dameMayor(n1,n2,n3), dameMenor(n1,n2,n3) ) );
	printf("\nDivision entre el mayor valor y el segundo valor: %.2f",cociente( dameMayor(n1,n2,n3), n2 ) );
	if(n2==0) printf("\nNo es posible la division por cero! Se muestra cero.");
	printf("\nProducto de los tres valores ingresados: %.2f",producto(producto(n1,n2),n3));
	printf("\n\nPresione una tecla para salir...");
	system("pause>null");
}
