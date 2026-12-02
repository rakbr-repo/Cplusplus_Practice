#include<unistd.h>

int main()
{
    //zombie process
    pid_t pid = fork();

    if(pid<0)
    {
        std::cout<<"Memory allocation failed for child process creation"<<std::endl;
    }
    else if(pid==0)
    {
        std::cout<<"In child process execution exiting"<<std::endl;
        exit(0);
    }
    else
    {
        std::cout<<"In parent process execution sleeping for 30 seconds"<<std::endl;
        std::cout<<"Child would have exited by now,but parent is sleeping and haven't collected its exit status"<<std::endl;
        sleep(30);
        std::cout<<"In parent process execution completed, zombie process no longer exists"<<std::endl;
    }


    //orphan example
    pid_t pid2 = fork();
    if(pid2==0)
    {
        printf("Sleep in child process so parent can execute first and finish\n");
        printf("Original parent of child process, %d\n",getppid());
        sleep(30);
        printf("Child finished, current parent after parent is finsihed %d\n",getppid());
    }
    else 
    {
        printf("Parent execution complete\n");
    }
    return 0;
}