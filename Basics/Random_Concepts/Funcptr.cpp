#include<iostream>
using namespace std;

int add(int a,int b)
{
    cout<<"add called through fp : "<<a+b<<endl;
    return a+b;
}

void execute(int (*operation)(int,int))//callbacks
{
    cout<<"execute fn call made : "<<operation(3,4)<<endl;
}

void greetFunc()
{
    cout<<"Greetings"<<endl;
}

void performGreet(void (*callback)(void))
{
    callback();
}

int addition(int a,int b)
{
    return a+b;
}

int multiplication(int a, int b)
{
    return a*b;
}

int main()
{
    int (*fp)(int,int); //func ptr
    fp = add;
    cout<<fp(3,4);
    execute(add);

    int x =5;
    void *ptr = &x;
    cout<<*(int*)ptr<<endl;

    performGreet(greetFunc);

    int (*operations[2])(int,int) = {addition, multiplication};
    operations[0](2,3);
    operations[1](3,4);
    return 0;

}