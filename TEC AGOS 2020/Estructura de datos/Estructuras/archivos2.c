#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) 
{
	FILE * flujo = fopen("misdatos.txt", "a");
	char texto[50];
	
	printf("Escribe el mensaje: ");
	scanf("%s",&texto);
	
	if(flujo == NULL){
		printf("Error al encontrar y abrir el archivo...");
		return 1;
	}
	else{
		//Escribir un texto sobre un archivo
		fputs(texto,flujo);
		printf("Proceso Terminado con Exito...");
	}
	//Limpiar el Buffer
	fflush(flujo);
	fclose(flujo);
	getch();
	return 0;
}
