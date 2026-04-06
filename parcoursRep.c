#include "parcoursRep.h"
int main(int argc, char**argv)
{
	DIR *dir;
	struct dirent *ent;
	int i;
	for (i=1 ; i<argc ; i++)
	{
		dir = opendir(argv[i]); /* ouverture du répertoire */
		if (dir==NULL)
		{
			fprintf(stderr, "Erreur d'ouverture du réperoire %s\n",
			argv[i]);
			fprintf(stderr, "Droits inssufisant ou répertoire incorrect\n");
			exit(1);
		}
		printf("Répertoire %s\n", argv[i]);
		while ((ent=readdir(dir)) != NULL) /* on parcourt la liste */
		{	
			printf("%s ", ent->d_name);
		}
	}
	printf("\n");
	return 0;
}