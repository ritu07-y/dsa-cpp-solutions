//unary operator overloading
#include<iostream>
using namespace std;
class Increase
{   
    private:
    int value;
    public:
    Increase()//constructor
    {
        value=10;
    }
    void operator ++()
    {
        value=value+5;
    }
    void display()
    {
        cout<<"the value is"<<value<<endl;
    }
};

int main()
{
    Increase Inc;
    ++Inc;
    Inc.display();
    return 0;
}