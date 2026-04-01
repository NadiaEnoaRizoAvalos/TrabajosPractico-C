#include<stdio.h>
#include<stdlib.h>
void calmaymen(int & may, int & men)
{int x;
 if (may>men)
 {may=may;
  men=men;
 }
 else
 {x=may;
  may=men;
  men=x;
 }
}
void areacuad(int may, int & supcua)
{supcua=may*may;
}
void areacir(int men, float &supcir)
{float pi=3.14;
supcir=pi*men*men;
}
main()
{int may=0, men=0, supcua=0;
float supcir;
printf ("\nIngrese un nro entero A:\n");
scanf ("%d", &may);
printf ("\nIngrese un nro entero B distinto de A:\n");
scanf ("%d", &men);
if (may!=men)
{
calmaymen(may, men);
areacuad(may, supcua);
areacir(men, supcir);
}
printf ("\nEl mayor de los nros es %d y el menor es %d\n\n", may, men);
printf ("\nEl area del cuadrado es %d", supcua);
printf ("\nEl area del circulo es %f\n ", supcir);
system ("PAUSE");
system ("CLS");
}
