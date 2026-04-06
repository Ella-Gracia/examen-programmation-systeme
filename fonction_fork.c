#include "fonction_fork.h"
#define BUFFER_SIZE 256
int main(void)
{
	pid_t pid_fils;
	int tube[2];
	unsigned char bufferR[256], bufferW[256];
	puts("Cr�ation d'un tube");
    /* pipe */
	if (pipe(tube) != 0)
	{
        fprintf(stderr, "Erreur dans pipe\n");
        exit(1);
	}
    /* fork */
	pid_fils = fork();
	if (pid_fils == -1)
	{
        fprintf(stderr, "Erreur dans fork\n");
        exit(1);
	}
    /* processus fils */
	if (pid_fils == 0) 
	{
        printf("Fermeture entr�e dans le fils (pid = %d)\n", getpid());
        close(tube[1]);
        read(tube[0], bufferR, BUFFER_SIZE);
        printf("Le fils (%d) a lu : %s\n", getpid(), bufferR);
	}
	else
	{
        /* processus p�re */
        printf("Fermeture sortie dans le p�re (pid = %d)\n", getpid());
        close(tube[0]);
        sprintf(bufferW, "Message du p�re (%d) au fils", getpid());
        write(tube[1], bufferW, BUFFER_SIZE);
        wait(NULL);
	}
	return 0;
}