
#include<iostream>
using namespace std;
class Complex
{
    int real,imag;
    public:
    Complex(int r=0,int m=0)
    {
        real =r;
        imag=m;

    }
   friend Complex operator +(Complex const&C1,Complex const&C2);

   void show()
    {
        cout<<"the real part is"<<real<<"+"<<"imag"<<"i"<<endl;
    }
};
     Complex operator +(Complex const&C1,Complex&C2)
    {
       return complex(C1.real+C2.real,C1.imag+C2.imag);
    }
    
int main()
{
    Complex C1(2,3),C2(3,5);
    Complex C3=C1+C2;
    C3.show();
    return 0;

}