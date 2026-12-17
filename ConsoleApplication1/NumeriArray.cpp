#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

const int MAX = 150;

int main()
{
	int max;

	printf("Quanti numeri vuoi inserire (MAX: %d)? ", MAX);
	scanf("%d", &max);

	if (max > MAX)
	{
		printf("Hai inserito un numero piu' grande di %d. Fottiti!\n", MAX);

		return -1;
	}

	int valori[MAX];

	for (int i = 0; i < max; i += 1)
	{
		printf("Inserisci un numero: ");
		scanf("%d", &valori[i]);
	}

	printf("\n");
	printf("I numeri inseriti sono: ");

	for (int i = 0; i < max; i += 1)
	{
		if (i + 2 < max)
		{
			printf("%d, ", valori[i]);
		}
		else if (i + 1 < max)
		{
			printf("%d ", valori[i]);
		}
		else
		{
			printf("e %d.\n", valori[i]);
		}
	}

	return 0;
}
