#include<iostream>
using namespace std;
class B;
class A
{
    int x;
    public:
    void assign(int i)
    {
        x=i;
    }
    friend void product( A, B);
};
class B
{
    int y;
    public:
    void assign(int i)
    {
        y=i;
    }
    friend void product( A , B );
};
void product(A a,B b)//it take class name with object 
{
    cout<<a.x*b.y;
}
int main()
{
    A a;
    B b;
    a.assign(11);
    b.assign(12);
    product(a,b);//function name with object as an argument 
    return 0;
}