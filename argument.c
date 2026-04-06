#include "argument.h"
int main(int argc, char**argv)
{
	int i;
	printf("Vous avez entré %d mots\n", argc-1);
	puts("Leurs longueurs sont :");
	for (i=1 ; i<argc ; i++)
	{
	printf("%s : %ld\n", argv[i], strlen(argv[i]));
	}
	return 0;
}