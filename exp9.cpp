//function overloading
#include<iostream>
using namespace std;

class addition
{
    int a,b;
    public:
    void add(int a,int b)
    {
        cout<<"sum of a and b is="<<a+b;
    }
    void add(double a,double b)
    {
        cout<<"\nthe sum of a and b is="<<a+b;
    }
};

int main()
{
    addition obj;
    obj.add(2,4);
    obj.add(22.34,22.90);
    return 0;
}

