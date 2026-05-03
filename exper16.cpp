//pass by refrence
#include<iostream>
using  namespace std;

void incrementBy5(int&);
int main()
{
    int a=10;
    cout<<"before calling the function"<<a<<endl;
    cout<<"address of a"<<&a<<endl;

    incrementBy5(a);
    cout<<"after calling the function"<<a<<endl;
    cout<<"address of a"<<&a<<endl;

}

 void incrementBy5(int &p)
 {
    p=p+10;
 }