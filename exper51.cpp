//binary operator overloading
#include<iostream>
using namespace std;
class Complex
{   
    private:
    int real,imag;
    public:
    void input()
    {
        cout<<"enter the real and imaginary no."<<endl;
        cin>>real>>imag;
    }
    Complex operator +(Complex obj)
    {
        Complex temp;
        temp.real=real+temp.real;
        temp.imag=imag+temp.imag;
        return temp;
    }

    void output()
    {
        cout<<"the real part is="<<real<<"+"<<imag<<"i";
    }

};
int main()
{
    Complex C1,C2,res;
    //cout<<"enter the first complex no. \n";
    C1.input();
    //cout<<"enter the second complex no.\n";
    C2.input();
    res=C1+C2;
    res.output();
    return 0;
}