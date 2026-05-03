// C++ program to show passing
// of objects to a function
#include<iostream>
using namespace std;
class Example
{   
    public:
    int a;
    // This function will take
    // an object as an argument
    void add(Example E)
    {
        a=a+E.a;
    }

};

int main()
{
    Example E1,E2;
    // Values are initialized for both objects
    E1.a=50;
    E2.a=100;
    cout<<"intial value is="<<E1.a<<","<<E2.a<<endl;
    cout<<"\nvalue of object 1="<<E1.a<<"\nvalue of object 2="<<E2.a;

    E1.add(E2);

    cout<<"\nafter initial value is"<<endl;
    cout<<"\nvalue of object 1="<<E1.a<<"\nvalue of object 2="<<E2.a;
    return 0;
}