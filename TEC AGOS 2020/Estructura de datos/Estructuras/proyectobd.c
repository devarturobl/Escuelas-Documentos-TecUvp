#include <stdio.h>
#include <stdlib.h>

//Crea la estructura solicitada
struct basedatos {
	int id;
	char nom[100];
	int edad;
	char sexo[1];
	char estado[100];
	char municipio[100];
};

//Creeo una variable tipo arreglo con la estructura
struct basedatos tabla[20];

//Cree variables operativas
int opc; //Switch
int contador; //Trabaja dando las posiciones del arreglo
int val; //Bandera es un indicador para un proceso

//Inicia el cuerpo del programa
int main(int argc, char *argv[]) 
{
	opc=0;
	contador = 0;
	do //Cilco para determinar el menu y su operación
	{
		system("cls");
		printf("Menu principal - Proyecto de Base de Datos");
		printf("\n\nOpc 1: Agregar Registros");
		printf("\n\nOpc 2: Mostrar Registros");
		printf("\n\nOpc 3: Editar Registros");
		printf("\n\nOpc 4: Eliminar Registros");
		printf("\n\nOpc 5: Salir Registros");
		printf("\n\nQue Opcion Elije: ");
		scanf("%d",&opc);  //Leer var opc

		switch(opc){ //Cuestionar el valor de opc
			case 1: //Agregar registros
				do{ //inicia cliclo para preguntar si desea agregar otro
					system("cls");
					if(contador < 20)
					{
						contador = agregar(contador);
						printf("Deseas Agregar Otro registro Si[1] No[0]: ");
						scanf("%d",&val);
				    }
				    else
					{
						printf("La lista ya esta llena.");
						val = 0;
						getch();
					}
				}while(val != 0); //Termina ciclo agregar otro
			break;
			
			case 2:
                printf("\nMostrar registro.");
                mostrar();
			break;
			case 3:
                printf("\nEditar registro.");
			break;
			case 4:
                printf("\nEliminar registro.");
                if(contador > 0){
						contador--;
				}
				else
				{
					printf("\nLa estrura esta vacia");
				}
			break;
			case 5:
                printf("\nGracias por utilizar nuestra aplicacion.");
                getch();
			break;
			default:
				printf("\nLo sentimos esa opcion no esta registrada intente con otra.");
				getch();
			break;
		}
	}while(opc!=5); //Termina el cilco menu
}

agregar(int pos) //función para agregar registros
{
	int id,res; //Variables locales de la función operativas

		printf("\nFormulario para Agregar registro valor de pos %d.",pos+1);
		printf("\nId de usuario: ");
		scanf("%d",&id);

		res = validar(pos,id);

		if(res == 0){
			tabla[pos].id = id;
			printf("Nombre: ");
			scanf("%s",&tabla[pos].nom);
			printf("Edad: ");
			scanf("%d",&tabla[pos].edad);
			printf("Sexo: ");
			scanf("%s",&tabla[pos].sexo);
			printf("Estado: ");
			scanf("%s",&tabla[pos].estado);
			printf("Municipio: ");
			scanf("%s",&tabla[pos].municipio);
			pos++;
		}
		else
		{
			printf("No se puede - ");
		}

		return pos;
}

validar(int pos, int id) //Funcion para validar que el id no este en uso
{
	int resu,y; //Variables locales de la funcion

	resu = 0;
	
	for(y=0; y<pos; y++){
		if(tabla[y].id == id){
			resu = 1;
		}
	}
	return resu;
}

mostrar(){
	printf("id: %d, Edad: %d",tabla[0].id, tabla[0].edad);
}
