#include "conversion.h"
int main()
{
	int a;
	char s[50];
	printf("Saisissez des chiffres : ");
    // saisie d'une chaîne de caractères
	scanf("%s", s); 
    // conversion en entier
	a = atoi(s); 
	printf("Vous avez saisi : %d\n", a);
	return 0;
}