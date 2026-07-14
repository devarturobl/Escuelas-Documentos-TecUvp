#include <stdio.h>
#include <stdlib.h>
//Declarar una Estructura
struct basedatos
{
	char nom[100];
	int edad;
};

//Asignar estructura a variable
struct basedatos reg[5];

main()
{
	system("cls");
	printf("Programa con estructura de datos, Registro tipo base de datos.\n\n");
	printf("Este programa registra 5 datos de personas\n");
	printf("Presione enter para iniciar la captura de los 5 registros.\n\n");
    getch();
    int x;
    for(x=0; x<5; x++)
	{
		printf("Introduzca los datos para el registro %d\n",x+1);
		printf("Nombre: ");
		scanf("%s",&reg[x].nom);
		printf("Edad: ");
		scanf("%d",&reg[x].edad);
	}
    printf("\nPresione enter para mostrar una lista con los 5 registros capturados.\n\n");
	getch();
	
	for(x=0; x<5; x++)
	{
	 printf("Registro %d: Nombre: %s, Edad: %d.\n",x+1,reg[x].nom,reg[x].edad);
	}
	getch();
}
