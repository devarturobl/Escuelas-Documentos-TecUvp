#include <stdio.h>
main()
{
	printf("Juego de las torres de hanoi\n");
	printf("Cuantos discos quieres pasar:");

	int discos;

	scanf("%d",&discos);
	hanoi(discos,1,2,3);
	getch();
}

hanoi (int n, int inic, int tmp, int final) {
 if (n > 0) {
     // Mover n-1 discos de "inic" a "tmp".
  // El temporal es "final".
     hanoi (n-1, inic, final, tmp);
     // Mover el que queda en "inic" a "final"
     printf ("Del poste %d al %d.\n", inic, final);
     // Mover n-1 discos de "tmp" a "final".      // El temporal es "inic".
     hanoi (n-1, tmp, inic, final);
	    }
		 }
