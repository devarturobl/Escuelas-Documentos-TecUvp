#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char mensaje[50];
char clave[10];

char cMensaje[50];
char cClave[10];

int nCaracteres;
int nClave;


int main(int argc, char *argv[]) 
{
	printf("Programa para codificar mensajes \n");
    printf("Introdusca su mensaje: ");
    scanf("%s",&mensaje);
    
    printf("Introdusca la clave: ");
    scanf("%s",&clave);

	nCaracteres = strlen(mensaje);
	nClave = strlen(clave);
	
	cMensaje = codificar(nCaracteres, mensaje);
}

void codificar(int nC, char men[50]){

	int x;
	char codificado[50];
	for (x=0; x<nC; x++){
			switch(men[x]){
					case 'A':
						codificado[x]='1';
						break;
					case 'B':
						codificado[x]='2';
						break;
     				case 'C':
						codificado[x]='3';
						break;
				}
		}
		return codificado;
}
