#include<stdlib.h>
#include<stdio.h>
#include<string.h>
struct Student
{
    int id;
    char *name;
};

int main()
{
    Student s1;
    s1.id = 10;
    s1.name = (char *)malloc(10);

    strcpy(s1.name,"Rak");

    Student s2 = s1;
    //name field is now pointing to same address for both s1 and s2 , its shallow copied 
    printf("%s\n",s1.name);

    strcpy(s1.name,"Mak");
    printf("%s\n",s1.name);

    //Deep copy
    struct Student s3;
    s3.id = s1.id;
    s3.name = (char *)malloc(strlen(s1.name)+1);

    strcpy(s3.name, s1.name);
    free(s1.name);
    free(s3.name);
    return 0;
}