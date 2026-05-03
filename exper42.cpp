// C++ program to create a member function of another class
// as a friend function
#include<iostream>
using namespace std;
class Base;// forward definition needed
// another class in which function is declared
class anotherClass 
{
    public:
    void memberfunction(Base&);
};
// base class for which friend is declared
class Base
{
    private:
    int private_variable;
    public:
    int public_variable;
    protected:
    Base()
    {
        int private_variable=10;
        int public_variable=20;
    }
    friend void anotherClass::memberfunction(Base&);
    //friend function declaration
};
//friend function definition
void anotherClass::memberfunction(Base &obj)
{
    cout<<"private_variable"<<obj.private_variable;
    cout<<"public_variable"<<obj.public_variable;
}

int main()
{
    Base object1;
    anotherClass object2;
    object2.memberfunction(object1);
    return 0;
}
