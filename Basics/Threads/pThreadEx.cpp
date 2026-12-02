#include<pthread.h>
#include<stdio.h>
#include<stdlib.h>

void* worker1(void* arg)
{
    printf("Printing from worker 1\n");
    return NULL;
}

void* worker2(void* arg)
{
    if(arg!=NULL)
    {
        int val = *(int *)arg;
        if(val == 20)
        {
            printf("Value matched\n");
        }
    }
    else
    {
        printf("No arg passed\n");
    }
    return NULL;
}

typedef struct
{
    int id;
    const char* name;
}Person;


void* worker3(void* arg)
{
    if(arg!=NULL)
    {
        Person *p = (Person*)arg;
        printf("Person id : %d, Name : %s\n",p->id,p->name);
        return (void *)(intptr_t)1;
    }
    else
    {
        printf("No arg passed\n");
    }
    return NULL;
}

int main()
{
    pthread_t t1,t2,t3;
    int threadVal = 20;

    Person p = {.id=90,.name="Rak"};


    pthread_create(&t1,NULL,worker1,NULL);
    pthread_create(&t2,NULL,worker2,(void*)&threadVal);
    pthread_create(&t3,NULL,worker3,(void*)&p);

    void* status;
    pthread_join(t1,NULL);
    pthread_join(t2,NULL);
    pthread_join(t3,&status);

    printf("Worker thread 3 returned %ld\n",(intptr_t)status);
    return 0;
}
