#include <stdio.h>
#include <stdlib.h>

void esPalindromo(int n, int &b); // n-> Numero; b->Bandera palidromo

main(){
	int b,n=0;
	do{
		system("cls");
		system("color 0a");
		printf("============================\n");
		printf("= El numero es palindromo? =\n");
		printf("============================\n\n");
		printf("Ingresa un valor de 5 digitos: ");
		scanf("%i",&n);
		if(n<10000|n>99999){
			printf("El valor tiene que tener 5 digitos! Intenta otra vez...");
			system("pause>null");
		}
	} while(n<10000|n>99999);
	esPalindromo(n,b);
	if(b==1){
		printf("El numero es palindromo. Si lo lees al reves queda: %i",n);
	}else printf("Lo lamento, su numero no es palindromo. De igual manera es un buen numero.");
	system("pause>null");
}

void esPalindromo(int n, int &b){
	int c1,c2,c3,c4,c5=0;// c1,c2,c3 -> cifra1 cifra2 cifra3
	c1=n/10000;
	n-=(c1*10000);
	c2=n/1000;
	n-=(c2*1000);
	c3=n/100;
	n-=(c3*100);
	c4=n/10;
	n-=(c4*10);
	c5=n;
	if(c1==c5&&c2==c4)
	b=1;
}
