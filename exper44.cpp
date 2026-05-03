//complex no.
#include<iostream>
using namespace std;
class Complex
{
    int a,b;
    public:
    void get(int n1,int n2)
    {
        a=n1;
        b=n2;
    }
    friend Complex sumcomplex(Complex c1,Complex c2);
    void show()
    {
        cout<<"Your no. is="<<a<<"+"<<b<<"i"<<endl;
    }
};

Complex sumcomplex(Complex o1,Complex o2)
{
    Complex o3;
    o3.get((o1.a+o2.a),(o1.b+o2.b));
    return o3;
}
int main()
{
    Complex c1,c2,sum;
    c1.get(2,3);
    c2.show();
    c1.get(4,5);
    c2.show();
    sum=sumcomplex(c1,c2);
    sum.show();
    return 0;
}