#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <math.h>

int ciclo_for()
{
	int valore;
	int conto;

	printf("Inserisci un numero da cui partire: ");
	scanf("%d", &valore);

	printf("Inserisci il numero di volte che devo contare: ");
	scanf("%d", &conto);

	for (int i = 0; i < conto; i += 1)
	{
		valore -= 2;
		printf("Sto contando... %d\n", valore);
	}

	return 0;
}
