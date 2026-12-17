#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <math.h>

int ciclo_while()
{
	int valore;

	printf("Inserisci un numero da cui partire: ");
	scanf("%d", &valore);

	bool valido = true;
	char risposta = 's';
	while ((risposta != 'n') && (risposta != 'N'))
	{
		if (valido)
		{
			valore += 1;
			printf("Sto contando... %d\n", valore);
		}

		printf("Vuoi continuare? (S / N) ");
		scanf(" %c", &risposta);

		if ((risposta == 's') || (risposta == 'S') ||
			(risposta == 'y') || (risposta == 'Y') ||
			(risposta == 'n') || (risposta == 'N'))
		{
			valido = true;
		}
		else
		{
			valido = false;

			printf("Il valore inserito non e' valido. Riprova.\n\n");
		}
	}

	return 0;
}
