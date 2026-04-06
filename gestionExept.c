#include "gestionExept.h"

int x,y;
float z;
sigjmp_buf env;
void gestionnaire(int numero)
{
	FILE *fp;
	if (numero == SIGFPE)
	{
		printf("Signal d'erreur de calcul flottant.\n");
		printf("Entrez x différent de zéro : ");
		scanf("%d", &x);
		siglongjmp(env, 1); /* retour au sigsetjmp */
	}
}
int main(void)
{
	char continuer='o';
	struct sigaction action;
	action.sa_handler = gestionnaire; /* pointeur de fonction */
	sigemptyset(&action.sa_mask); /* ensemble de signaux vide */
	action.sa_flags = 0; /* options par défaut */
	if (sigaction(SIGFPE, &action, NULL) != 0)
	{
		fprintf(stderr, "Erreur sigaction\n");
		exit(1);
	}
	printf("Veuillez entrer x et y : ");
	scanf("%d %d", &x, &y); 
    getchar();
	sigsetjmp(env, 1); /* on mémorise la ligne */
	z = (float)y/x; /* opération qui risque de provoquer une erreur */
	printf("%d/%d=%.2f\n", y, x, z);
	return 0;
}