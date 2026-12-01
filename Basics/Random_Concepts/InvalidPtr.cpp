int main()
{
    //dangling ptr
    int *p = malloc(sizeof(int));
    *p = 100;
    free(p);
    printf("%d\n",*p);//invalid , heap memory cleared , ptr pointing to invalid memory

    //wild pointer
    int *q;
    *q=100;//dangerous , since deferencing an uninitialzed pointer can have any garbage values , undefined behaviour 

    
}

int* danglingPtr()
{
    int v = 100;
    return &v;//the v goes out of scope once returned so returned address no longer refers to valid object
}
