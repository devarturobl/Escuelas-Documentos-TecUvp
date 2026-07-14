#include <stdio.h>
#include <stdlib.h>
//programa para mostrar el algoritmo de colas
main()
{
	printf("Programa que almacena en formato de pila 10 numeros\n");
	//Declaracion de varible arreglo
	int num[10];
	//proceso de captura
	int x;
	for(x=9; x>=0; x--)
	{
		//Captura de datos
		printf("Proporciona el valor para la pos %d:",x);
		scanf("%d",&num[x]);
	}
	//Mandar a imprimir
	for(x=0; x<10; x++)
	{
		printf("[%d] ",num[x]);
	}
	getch();
}
