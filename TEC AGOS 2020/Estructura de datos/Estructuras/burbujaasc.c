#include <stdio.h>
#include <stdlib.h>
main()
{
	printf("Programa que pide 5 numeros y los ordena de menor a mayor\n");
	int numero[5];
	int x;
	
	for(x=0; x<5; x++)
	{
		printf("Lee la posicion %d:",x+1);
		scanf("%d",&numero[x]);
	}
	
	//proceso burbuja
	int burbuja;
	int y;
	
	for(x=0; x<4; x++)
	{
		for(y=x+1; y<5; y++)
		{
			if(numero[x]>numero[y])
			{
				burbuja=numero[y];
				numero[y]=numero[x];
				numero[x]=burbuja;
			}
		}
	}
	
	for(x=0; x<5; x++)
	{
		printf("Valor pos %d: %d\n",x+1, numero[x]);
	}
	getch();
}
