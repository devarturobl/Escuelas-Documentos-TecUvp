#include <stdio.h>
#include <stdlib.h>
//Declarar una Estructura
struct ejemplo {
		char a;
		int b;
		float c;
	};
	
//Asignar estructura a variable
struct ejemplo etr1;

main()
{
	system("cls");
	printf("Programa con estructura de datos.\n");
	printf("Introduzca el valor char de la estructura: ");
	scanf("%c",&etr1.a);
	printf("Introduzca el valor entero de la estructura: ");
	scanf("%d",&etr1.b);
	printf("Introduzca el valor decimal de la estructura: ");
	scanf("%f",&etr1.c);
	printf("Valor char: %c, Valor entero: %d y Valor Decimal: %f",etr1.a, etr1.b, etr1.c);
	getch();
}
