#include <stdio.h>
#include <stdlib.h>

main()
{
	//Instrucciones y titulo del programa
	printf("Sentencia de condicion if simple - un proceso\n");
	printf("Este programa valora si es verdadero o falso un dato\n");
	printf("Intruduce un dato y el programa sabra si es mayo a cero\n");
	printf("De el valor: ");
	
	//Declaración de variable
	int num;
	
	//Proceso de captura de dato
	scanf("%d",&num);
	
	//Proceso de sentencia if
	if(num > 0)
	{
		printf("El numero %d es mayor que cero.",num);
	}
	else
	{
		printf("El numero %d no es mayor que cero.",num);
	}
	
	//Hacer una pausa
	getch();
}
