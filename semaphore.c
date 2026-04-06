#include "semaphore.h"
	sem_t semaphore; /* variable globale : s�maphore */
	void* ma_fonction_thread(void *arg);
	int main(int argc, char **argv)
	{
		int i;
		pthread_t thread[10];
		srand(time(NULL));
		if (argc != 2)
		{
			printf("Usage : %s nbthreadmax\n", argv[0]);
			exit(0);
		}
		sem_init(&semaphore, 0, atoi(argv[1])); /* initialisation */
		/* cr�ation des threads */
		for (i=0 ; i<10 ; i++)
			pthread_create(&thread[i], NULL, ma_fonction_thread, (void*)i);
		/* attente */
		for (i=0 ; i<10 ; i++)
			pthread_join(thread[i], NULL);
			sem_destroy(&semaphore);
		return 0;
	}
	void* ma_fonction_thread(void *arg)
	{
		int num_thread = (int)arg; /* num�ro du thread */
		int nombre_iterations, i, j, k, n;
		nombre_iterations = rand()%8+1;
		for (i=0 ; i<nombre_iterations ; i++)
		{
			sem_wait(&semaphore);
			printf("Le thread %d entre dans la section critique\n",
			num_thread);
			sleep(rand()%9+1);
			printf("Le thread %d sort de la section critique\n",
			num_thread);
			sem_post(&semaphore);
			sleep(rand()%9+1);
		}
		pthread_exit(NULL);
	}