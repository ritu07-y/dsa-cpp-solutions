//pass by address
#include<iostream>
using namespace std;

void incrementBy5(int *);
int main()
{
    int a= 5;
    cout<<"before calling the function"<<a<<endl;
    cout<<"address of a"<<&a<<endl;
    incrementBy5(&a);
    cout<<"after calling the function"<<a<<endl;
    cout<<"address of a"<<&a<<endl;
    
    return 0;
}

void incrementBy5(int *p)
{
    *p=*p+5;
}

