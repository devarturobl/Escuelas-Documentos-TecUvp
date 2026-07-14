#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char mensaje[50];
char clave[50];
char aux[50];

int tMensaje, tClave, diferencia,x;
float residuo;


int main(int argc, char *argv[]) 
{
	printf("Programam para creear cifrado\n");
	printf("Escriba el Mensaje: ");
	scanf("%s",&mensaje);
	
	printf("Escriba la clave: ");
	scanf("%s",&clave);
	
	aux = clave;
	
	tMensaje = strlen(mensaje);
	tClave = strlen(clave);
	
	if(tMensaje>tClave){
		diferencia = tMensaje-tClave;
		diferencia = diferencia / tClave;
		residuo = diferencia % tClave;
		if(residuo > 0){
			diferencia++;
		}
		
		for (x=0; x<diferencia; x++){
			clave = clave + aux;
		}
	}
	
	printf("%d\n",diferencia);
	printf("%d\n",tMensaje);
	printf("%d\n",tClave);
	printf("%s",clave);
	getch();
}
