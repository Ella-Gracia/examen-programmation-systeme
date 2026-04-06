	#include <stdio.h>
	int SaisisEntier(void)
	{
		int n;
		printf("Veuillez entrer un entier : ");
		scanf("%d", &n);
		getchar();
		return n;
	}
	void AfficheDecimal(int n)
	{
		printf("L'entier n vaut %d\n", n);
	}
	void AfficheHexa(int n)
	{
		printf("L'entier n vaut %x\n", n);
	}
	void ExecAffiche(void (*foncAff)(int), int n)
	{
		foncAff(n); /* ex�cution du param�tre */
	}
	int main(void)
	{
		int (*foncSais)(void); /*d�claration d'un pointeur foncSais */
		int entier;
		char rep;
		foncSais = SaisisEntier; /* affectation d'une fonction */
		entier = foncSais(); /* on ex�cute la fonction */
		puts("Voulez-vous afficher l'entier n en d�cimal (d) ou en hexa (x) ?");
		rep = getchar();
		/* passage de la fonction en param�tre : */
		if (rep == 'd')
        {
            ExecAffiche(AfficheDecimal, entier);
        }
		if (rep == 'x')
        {
            ExecAffiche(AfficheHexa, entier);
        }

		return 0;
	}