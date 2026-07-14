#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) 
{
    	getch();
	FILE * flujo = fopen("archivo.txt", "w");
	if (flujo == NULL){
			perror("Error en la apertura del archivo");
			return 1;
		}
	else{
		int i,j;
		for (i=0; i<10; i++){
			for (j=0; j<20; j++){
				fputc('p', flujo);
				fputc(' ', flujo);
			}
			fputc('\n', flujo);
		}
	}
	fflush(flujo);
	fclose(flujo);
	printf("EXITO");
	getch();
	return 0;
}
