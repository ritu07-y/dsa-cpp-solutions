//complex no.
#include<iostream>
using namespace std;
class Complex
{                    //2+6i
    int real,imag;   //8+7i
    public:         //10+13i
    Complex(int r=0,int m=0)//This is automatically called when '+' is used with // between two Complex objects 
    { 
        real=r;
        imag=m;
    }
    /*void get()
    {
        cout<<"enter the real and complex no."<<endl;
        cin>>real>>imag;
    }*/
    Complex operator +(Complex const&obj)
    {
        Complex res;
        res.real=real+obj.real;
        res.imag=imag+obj.imag;
        return res;
    }
    void show()
    {
        cout<<"real is"<<real<<"+"<<imag<<"i"<<endl;
    }

    };
    int main()
    {
        Complex c1(2,6),c2(8,7);
        
       Complex c3=c1+c2;
        //c1.show();
        c3.show();
        return 0;




    }