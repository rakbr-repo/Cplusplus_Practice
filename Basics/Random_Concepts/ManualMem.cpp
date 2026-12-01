#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *arr = (int*)malloc(5*sizeof(int));
    if(arr==nullptr)
    {
        printf("Allocation failed\n");
        return 1;
    }
    printf("Malloc allocation\n");
    for(int i=0;i<5;i++)
    {
        arr[i]=i;
        printf("Elements : %d\n",arr[i]);
    }

    int *p = (int*)calloc(5,sizeof(int));
    if(p==nullptr)
    {
        printf("Calloc failed");
        return 1;
    }
    printf("Calloc allocation: \n");
    for(int i=0;i<5;i++)
    {
        printf("Elements : %d\n",p[i]);
    }

    printf("Realloc allocation : ");
    p = (int*)realloc(p,10*sizeof(int));
    for(int i=0;i<10;i++)
    {
        p[i]=i;
        printf("Elements : %d\n",p[i]);
    }

    free(p);
    free(arr);
    return 0;
}