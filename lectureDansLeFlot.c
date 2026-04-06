#include "lectureDansLeFlot.h"
int main()
{
	int fd;
	FILE *fp;
	char *nomfich="test.txt", chaine[50];
	fd = open(nomfich, O_RDONLY); /* ouverture du tube */
	fp=fdopen(fd, "r"); /* ouverture du flot */
	fscanf(fp, "%s", chaine); /* lecture dans le flot */
	puts(chaine); /* affichage */
	unlink(nomfich); /* fermeture du flot */
	return 0;
}