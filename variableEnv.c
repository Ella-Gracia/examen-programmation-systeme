#include "variableEnv.h"
/* pour utiliser getenv  et putenv*/
int main(void)
{
	char *path, *home, *nouveaupath;
	char assignation[500];
	path= getenv("PATH");
	home = getenv("HOME");
	if (path != NULL && home != NULL)
    {
		printf("PATH : %s\net HOME : %s\n", path, home);
		sprintf(assignation, "PATH=%s:%s/bin", path, home);
		putenv(assignation);
		nouveaupath = getenv("PATH");
		printf("nouveau PATH : \n%s\n", nouveaupath);
    }
	return 0;
}
