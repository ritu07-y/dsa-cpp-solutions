//inline function
#include<iostream>
using namespace std;
class Operation
{
    int a,b,add,sub,mul;
    public:
    void get();
    void sum();
    void difference();
    void devision();
    void product();
};
inline void Operation::get()
{
    cout<<"enter the first no.";
    cin>>a;
    cout<<"enter the second no.";
    cin>>b;
}
inline void Operation::sum()
{   int s;
    s=a+b;
    cout<<"addition is="<<s;
}
inline void Operation::difference()
{
    int p;
    p=a-b;
    cout<<"difference is="<<p;
}
inline void Operation::devision()
{
    int c;
    c=a/b;
    cout<<"devision is="<<c;
}
inline void Operation::product()
{
    int v;
    v=a*b;
    cout<<"product of two no."<<v;
}

int main()
{   cout<<"program using inline function";
    Operation obj;
    obj.get();
    obj.sum();
    obj.difference();
    obj.devision();
    obj.product();
    return 0;
}
