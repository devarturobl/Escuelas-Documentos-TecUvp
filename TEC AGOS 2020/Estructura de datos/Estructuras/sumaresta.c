#include <stdio.h>
#include <stdlib.h>

main()
{
	//Declaración de variables
	int datos[5];
	int x;
	
	printf("Registro de 5 números\n");

	//Arreglo definido
	for(x=0; x<5; x++)
	{
		printf("Proporciona el n%d:",x+1);
	//leer la variable arreglo
		scanf("%d",&datos[x]);
	}
	
	//Procesos
	//Sumar los 5 numeros
	int res;
	res = 0;
	
	for(x=0; x<5; x++)
	{
		res = res + datos[x];
	}
	
	printf("La suma de los 5 numeros es: %d",res);
	//pausa
	getch();
	
	
	//Restar los 5 numeros
	res = datos[0];

	for(x=1; x<5; x++)
	{
		res = res - datos[x];
	}

	printf("\nLa resta de los 5 numeros es: %d",res);
	getch();
}
