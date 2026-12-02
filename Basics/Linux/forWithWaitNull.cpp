#include<unistd.h>

int main()
{
    pid_t pid = fork();

    if(pid<0)
    {
        printf("Fork failed\n");
    }
    else if(pid==0)
    {
        printf("Child process executing with pid %d\n",getpid());
        exit(0);
    }
    else
    {
        printf("Parent process executing with pid %d, waiting on NULL\n",getpid());
        wait(NULL);
        printf("Parent process execution complete\n");
    }
    return 0;
}