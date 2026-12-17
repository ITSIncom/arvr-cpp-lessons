#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <math.h>

int fighting_system()
{
	int classP1, lifeP1, attackP1, precisionP1;
	int classP2, lifeP2, attackP2, precisionP2;

	printf("Che personaggio vuoi interpretare?\n");
	printf(" 1. Guerriero\n");
	printf(" 2. Mago\n");
	printf("\nLa tua scelta: ");
	scanf("%d", &classP1);
	printf("\n");

	if (classP1 == 1)
	{
		lifeP1 = 100;
		attackP1 = 12;
		precisionP1 = 90;

		classP2 = 2;
		lifeP2 = 60;
		attackP2 = 20;
		precisionP2 = 75;
	}
	else if (classP1 == 2)
	{
		lifeP1 = 60;
		attackP1 = 20;
		precisionP1 = 75;

		classP2 = 1;
		lifeP2 = 100;
		attackP2 = 12;
		precisionP2 = 90;
	}
	else
	{
		return 1;
	}

	bool missed = false;
	int player = 0;
	while ((lifeP1 > 0) && (lifeP2 > 0))
	{
		int azione;

		if (player == 0)
		{
			printf("Riassunto:\n");
			printf(" - Disponi di %d vita.\n", lifeP1);
			printf(" - Il nemico dispone di %d vita.\n", lifeP2);
			printf("\n");

			printf("E' il tuo turno... Cosa fai?\n");
			printf(" 1. Attacco\n");
			printf(" 2. Mi curo\n");
			printf("\nLa tua scelta: ");
			scanf("%d", &azione);
			printf("\n");

			if (azione == 1)
			{
				printf("Provi ad attaccare...\n");

				int hit = (((float)rand() / RAND_MAX) * 50) + 30;
				if (hit < precisionP1)
				{
					lifeP2 -= attackP1;

					printf("Il nemico subisce %d danni.\n", attackP1);
					missed = false;
				}
				else
				{
					printf("Hai fallito l'attacco.\n");
					missed = true;
				}
			}
			else if (azione == 2)
			{
				int health = (attackP2 * 80) / 100;
				lifeP1 += health;

				printf("Ti curi...\n");
				printf("Recuperati %d di vita.\n", health);
			}
		}
		else if (player == 1)
		{
			if (lifeP1 <= attackP2)
			{
				azione = 1;
			}
			else if (lifeP2 <= attackP1)
			{
				azione = 2;
			}
			else if (missed)
			{
				azione = 2;
			}
			else
			{
				azione = 1;
			}

			if (azione == 1)
			{
				printf("Il nemico risponde con un attacco...\n");

				int hit = ((float)rand() / RAND_MAX) * 100;
				if (hit < precisionP2)
				{
					lifeP1 -= attackP2;

					printf("Subisci %d danni.\n", attackP2);
				}
				else
				{
					printf("Fallisce l'attacco.\n");
				}
			}
			else if (azione == 2)
			{
				int health = (attackP1 * 80) / 100;
				lifeP2 += health;

				printf("Il nemico risponde curandosi...\n");
				printf("Recupera %d di vita.\n", health);
			}
		}
		else
		{
			return 2;
		}

		printf("\n");

		player = (player + 1) % 2;
	}

	if (lifeP1 > lifeP2)
	{
		printf("Il giocatore %d ha vinto.", 1);
	}
	else if (lifeP2 > lifeP1)
	{
		printf("Il giocatore %d ha vinto.", 2);
	}
	else
	{
		printf("I giocatori hanno pareggiato.");
	}

	return 0;
}