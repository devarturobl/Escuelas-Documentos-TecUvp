#include <stdio.h>
#include <stdlib.h>

char cadena[50];
int x;

int main(int argc, char *argv[]) 
{
	cadena[0]="A";
	cadena[1]="bb";

	for(x=0; x<10; x++){
		printf("%s \n",cadena[x]);
	}

	getch();
	return 0;
}
