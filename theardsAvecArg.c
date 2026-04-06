#include "theardsAvecArg.h"
	void *ma_fonction_thread(void *arg)
	{
		int nbsec = (int)arg;
		printf("Je suis un thread et j'attends %d secondes\n", nbsec);
		sleep(nbsec);
		puts("Je suis un thread et je me termine");
		pthread_exit(NULL); /* termine le thread proprement */
	}
	int main()
	{
		int ret;
		pthread_t my_thread;
		int nbsec;
		time_t t1;
		srand(time(NULL));
		t1 = time(NULL);
		nbsec = rand()%10; /* on attend entre 0 et 9 secondes */
		/* on cr�e le thread */
		ret = pthread_create(&my_thread, NULL,ma_fonction_thread, (void*)nbsec);
		if (ret != 0)
		{
            fprintf(stderr, "Erreur de cr�ation du thread");
            exit (1);
		}
		pthread_join(my_thread, NULL); /* on attend la fin du thread */
		printf("Dans le main, nbsec = %d\n", nbsec);
		printf("Duree de l'operation nbsec = %ld\n", time(NULL)-t1);
		return 0;
	}