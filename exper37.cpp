//returning object as argument
#include<iostream>
using namespace std;
class Example
{
    
    public:
    int a;
    Example add(Example Ea,Example Eb)
    {
        Example Ec;
        Ec.a=Ea.a+Eb.a;
        return Ec;
    }
};

int main()
{
    Example E1,E2,E3; 
// Values are initialized
    // for both objects

    E1.a=50;
    E2.a=100;
    E3.a=0;
    cout<<"initial value";
    cout<<"value of object 1 is="<<E1.a<<"\nvalue of object 2 is="<<E2.a<<"value of object 3 is="<<E3.a;


    E3=E3.add(E2,E1);
    cout<<"new value";
    cout<<"value of object 1 is="<<E1.a<<"\nvalue of object 2 is="<<E2.a<<"value of object 3 is="<<E3.a;
    return 0;


}