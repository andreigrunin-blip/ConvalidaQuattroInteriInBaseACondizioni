/* Convalida quattro interi in base a condizioni

Scrivi un programma C che accetti dall'utente 4 interi p, q, r, s, 
dove q, r e s sono positivi e p è pari. 
Se q è maggiore di r e s è maggiore di p 
se la somma di r e s è maggiore della somma di p e q, stampa "Valori corretti", 
altrimenti stampa "Valori errati".

Dati di test:
Inserisci il secondo intero: 35
Inserisci il terzo intero: 15
Inserisci il quarto intero: 46
Output previsto:
Valori errati */
#include <stdio.h>
int main()
{
	int p, q, r, s;
	printf("Inserisci il primo numero: ");
	scanf("%d", &p);
	printf("Inserisci il secondo numero: ");
	scanf("%d", &q);
	printf("Inserisci il terzo numero: ");
	scanf("%d", &r);
	printf("Inserisci il quarto numero: ");
	scanf("%d", &s);
	if(p<0||q<0||r<0||s%2!=0)
	{
		printf("Ci sta un valore negativo e dispari \n");
	}
	else
	{
		if(q>r&&s>p)
		{
			if(r+s>p+q)
			{
				printf("Valori corretti");
			}
		}
		else
		{
			printf("Valori errati");
		}
	}
	return 0;
}
