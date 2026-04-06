#include <stdio.h>
int main()
{
	float x;
	char s[50];
	printf("Saisissez des chiffres (avec un point au milieu) : ");
	scanf("%s", s); /* saisie d'une chaîne de caractères */
	sscanf(s, "%f", &x); /* lecture dans la chaîne */
	printf("Vous avez saisi : %f\n", x);
	return 0;
}