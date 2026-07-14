#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) 
{
	//Abrir un archivo mediante un flujo de datos
	//Crear el flujo de datos y abrir el archivo
	FILE * flujo = fopen("misdatos.txt", "a");
	
	//Crear una condución para ver si puedo o no abrir mi archivo
	if (flujo == NULL){
		printf("Error en la apertura del archivo...");
		getch();
	}
	else{
		char caracter;
		while(feof(flujo)==0){
			caracter=fgetc(flujo);
			printf("%c", caracter);
		}
		
		printf("\n\nArchivo abierto con exito...");
	}
	
	fclose(flujo);
	getch();
	return 0;
}
