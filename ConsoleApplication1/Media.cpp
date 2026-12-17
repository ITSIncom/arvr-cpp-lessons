#define _CRT_SECURE_NO_WARNINGS

#include <iostream>

int media()
{
	int somma = 0;
	int valore = 1;
	int contatore = -1;

	while (valore != 0)
	{
		printf("Inserisci un numero: ");
		int valido = scanf("%d", &valore);
		if (valido == 0)
		{
			printf("Il valore inserito non e' valido. Riprova.\n");

			int c;
			while ((c = getchar()) != '\n' && c != EOF) { }

			continue;
		}

		somma += valore;
		contatore++;
	}

	if (contatore != 0)
	{
		float media = ((float)somma / contatore);

		printf("La media e': %.3f\n", media);
	}
	else
	{
		printf("Non e' possibile calcolare la media.\n");
	}

	return 0;
}