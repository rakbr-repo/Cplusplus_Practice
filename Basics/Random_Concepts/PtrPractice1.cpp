#include<iostream>
void allocateMemory(int** ptr)
{
    *ptr = (int *)malloc(sizeof(int));
    if(*ptr!=NULL)
    {
        **ptr = 100;
    }
}

int main()
{
    int *p = NULL;

    allocateMemory(&p);

    std::cout<<"Val of p : "<<*p<<std::endl;
    std::cout<<"-----------------"<<std::endl;

    void *ptr;
    int a = 200;
    float b = 300;
    
    ptr = &a;
    std::cout<<"Value of ptr is : "<<*(int *)ptr<<std::endl;

    free(p);

    void **ptr2;
    ptr2 = &ptr;

    std::cout<<"Value of ptr2 after assigning to ptr1 is : "<<**(int **)ptr2<<std::endl;

    *ptr2 = &b;
    std::cout<<"Value after assigning it to b : "<<**(float **)ptr2<<std::endl;
    std::cout<<"-----------------"<<std::endl;
    std::cout<<"Malloc , Calloc , Realloc"<<std::endl;

    int *arr1 = (int *)malloc(5 * sizeof(int));
    for(int i=0;i<5;i++)
    {
        arr1[i]=i;
    }
    std::cout<<"Malloc after assigning"<<std::endl;
    for(int i=0;i<5;i++)
    {
        std::cout<<"Arr vals : "<<arr1[i]<<std::endl;
    }
    free(arr1);
    
    int *arr2 = (int *)calloc(5, sizeof(int));
    std::cout<<"Calloc after assigning"<<std::endl;
    for(int i=0;i<5;i++)
    {
        std::cout<<"Arr vals : "<<arr2[i]<<std::endl;
    }
    free(arr2);

    int *arr3 = (int *)malloc(3 * sizeof(int));
    int *temp = (int *)realloc(arr3, 5 * sizeof(int));
    if(temp==NULL)
    {
        std::cout<<"Realloc failed"<<std::endl;
    }
    else
    {
        arr3=temp;
    }


}