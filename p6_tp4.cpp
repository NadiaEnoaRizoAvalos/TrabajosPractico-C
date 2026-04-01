/*Una empresa de emergencias médicas posee 5 ambulancias y registra la información en arreglos paralelos:
UNIDAD (el arreglo debe ser cargado en su definición, con los números de unidades.), TotEme (arreglo que
registra el total de emergencias atendidas por el móvil en el mes).
a. Cree un menú para realizar las operaciones que se detallan más abajo.
b. Al final del día se registra, en el arreglo TotEme, la cantidad de emergencia que atendió cada una de
las unidades, alguna unidad pudo no haber atendido emergencia. (Hacer uso de una función sin tipo)
c. Ordenar el arreglo TotEme de mayor a menor. (Hacer uso de una función sin tipo).
NOTA: No olvidar que son arreglos paralelos.
d. Usando una función con tipo, obtener el promedio de Emergencias atendidas. Mostrar el promedio
en main.
e. Mostrar los datos, de ambos arreglos.*/
#include <stdio.h>
#include <stdlib.h>
void menu (){
	system ("cls");
	printf ("**************************************************\n");
	printf ("**********BIENVENIDO A MI SISTEMA*****************\n");
	printf ("************Emergencias medicas*******************\n");
	printf ("**************************************************\n");
	printf ("**************1) Cargar emergencias por unidad****\n");
	printf ("**************2) Ordenar de mayor a menor*********\n");
	printf ("**************3) Promedio de emergencias**********\n");
	printf ("**************4) Mostrar**************************\n");
	printf ("**************5) Salir****************************\n");
	printf ("**************************************************\n");
}
void carga (int Unidad[], int TotEme[])
{for (int i=0; i<5; i++) {printf ("\nIngrese la cantidad de emergencias para la unidad %d\n", Unidad[i]);
		                  scanf ("%d", &TotEme[i]);}
}
void ordenar (int Unidad[], int TotEme[])
{int  aux, aux2;
for (int i=0; i<5; i++)
	for (int j=i; j<5; j++)
	         if (TotEme[i]<TotEme[j]) {aux=TotEme[i];
		                               TotEme[i]=TotEme[j];
		                               TotEme[j]=aux;
		
		                               aux2=Unidad[i];
		                               Unidad[i]=Unidad[j];
		                               Unidad[j]=aux2;}
}
float prom (int TotEme[])
{int Ac=0;
 float prom;
 for (int i=0; i<5; i++) {Ac+=TotEme[i];}
 prom=Ac/5;
 return prom;
}
void mostrar (int Unidad[], int TotEme[])
{for (int i=0; i<5; i++) {printf ("\nUnidad %d: \t - %d\n", Unidad[i], TotEme[i]);}
}
main () {
	int Unidad[5]={100, 101, 102, 103, 104}, TotEme[5], opc=0;
	while (opc!=5) {
		menu ();
		printf ("\nIngrese la opcion que desee\n");
		scanf ("%d", &opc);
		switch (opc) {
			case 1: carga (Unidad, TotEme);
			        break;
		    case 2: ordenar (Unidad, TotEme);
		            printf ("\nCantidad de emergencias por unidad, ordenadas\n");
		            break;
		    case 3: printf ("\nEl promedio fue de %.0f emergencias por unidad\n", prom (TotEme));
		            break;
		    case 4: mostrar (Unidad, TotEme);
		            break;
		    case 5: printf ("\nTarea finalizada\n"); 
		            break;
		}
		system ("pause");
	} 
}
