#include <stdio.h>
#include <stdlib.h>

main()
{
	printf("PROGRAMA CON FUNCION RECURSIVA\n");
	printf("CALCULAR MEDIANTE UNA FUNCION UN FACTORIAL\n");
	printf("INTRODUZCA UN NUMERO: ");
	
	//variables
	int num;
	int resultado;
	
	scanf("%d",&num);
	
	//llamar a la funcion factorial
	
	resultado = factorial(num);
	
	printf("El factorial de %d es: %d",num, resultado);
	getch();

}

//Funciones estas deben ir fuera del cuerpo del programa
//Hay dos tipos de funciones las que tienen parametros y las que no

factorial(int x)
{
    int rta;
		if (x==0)
			rta= 1;
		else
			rta = x * factorial (x-1);
		return rta;
}
