#include <stdio.h>
#include <stdlib.h>

main()
{
	int num, resul;
	printf("de el numero: ");
	scanf("%d",&num);
	resul=factorial(num);
	printf("\n Resultado %d",resul);
	getch();
}

int factorial(int x)
{
    int rta;
	if (x==0)
		rta= 1;
	else
		rta = x * factorial (x-1);
	return rta;
}
