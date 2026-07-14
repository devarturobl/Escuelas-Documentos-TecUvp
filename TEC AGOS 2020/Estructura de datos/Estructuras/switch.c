/*PROGRAMA CON SWITCH*/
#include <stdio.h>
#include <conio.h>
main()
{
  int opc;
  do
  {
    system("cls");
	printf("Programa con Switch");
	printf("\nM E N U  D E  O P C I O N E S");
	printf("\nOPC 1  SALUDO.");
	printf("\nOPC 2  MENSAJE.");
	printf("\nOPC 3  DESPEDIDA.");
	printf("\nSELECCIONE LA OPC: ");
	scanf("%d",&opc);
	
	switch(opc)
	{
		case 1:
            printf("Hola a todos.");
		break;
		case 2:
            printf("Este es el programa de Switch");
		break;
		case 3:
            printf("Gracias nos vemos.");
		break;
		default:
            printf("Esa opcion no existe.");
		break;
	}
	getch();
  }while(opc!=3);
}
