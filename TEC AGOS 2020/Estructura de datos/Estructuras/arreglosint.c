#include <stdio.h>
#include <stdlib.h>
main()
{
	printf("Programa de estructuras con arreglos\n");
	int numero[30];
	int x;
	int suma;
	suma = 0;
	//Ciclo definido o ciclo for
	for(x=0; x<30; x++)
	{
		printf("Capture el numero%d: ",x+1);
		scanf("%d",&numero[x]);
	}
	//Proceso suma
	for(x=0; x<30; x++)
	{
		suma = suma + numero[x];
	}
	printf("La suma de los 30 numeros es: %d",suma);
	getch();
}
