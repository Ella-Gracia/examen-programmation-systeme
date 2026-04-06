#include "fonctionExec.h"
int main()
{
	execl("/home/anja/Documents/Prog_c/programmation/teste", "fonctionExec.c", NULL);
	perror("Problème : cette partie du code ne doit jamais être exécutée");

	execlp("emacs", "emacs", "fonctionExec.c", NULL);
	perror("Problème : cette partie du code ne doit jamais être exécutée");

	char * argv[] = {"/home/anja/Documents/Prog_c/programmation", "fonctionExec.c", NULL};
	execv("/home/anja/Documents/Prog_c/programmation/teste", argv);
	puts("Problème : cette partie du code ne doit jamais être exécutée");
	return 0;
}