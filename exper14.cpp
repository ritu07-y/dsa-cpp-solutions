// pass by value
#include<iostream>
using namespace std;
void incrementBy5(int);
int main()
{
    int a=10;
    cout<<"before calling function"<<a;
    incrementBy5(a);
    cout<<"after calling a function"<<a<<endl;
    return 0; 
}

void incrementBy5(int p)
{
    p=p+5;
}