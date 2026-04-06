#include "ecrireDansLeFlot.h"
int main()
{
	int fd;
	FILE *fp;
	/* nom du fichier */
	char *nomfich="/tmp/test.txt";
	/* création du fichier */
	if(mkfifo(nomfich, 0644) != 0) 
	{
		perror("Problème de création du noeud de tube");
		exit(1);
	}
	/* ouverture en écriture */
	fd = open(nomfich, O_WRONLY);
	/* ouverture du flot */
	fp=fdopen(fd, "w");
	/* écriture dans le flot */
	fprintf(fp, "coucou\n"); 
	/* fermeture du tube */
	unlink(nomfich); 
	return 0;
}