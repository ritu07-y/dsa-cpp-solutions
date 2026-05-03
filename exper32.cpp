//this pointer
#include<iostream>
using namespace std;
class Data
{
    int x;
    int y;
    public:
    Data(int x=0,int y=0)
    {
        
        this->x;
        this->y;

    }
    Data &setX(int a)
    {
        x=a;
        return *this;
    }
    Data &setY(int b)
    {
        y=b;
        return *this;
    }
    void print()
    {
        cout<<"the value of x is="<<x<<"the value of y is="<<y<<endl;

    }
};

int main()
{
    Data obj(5,6);
    obj.setX(10).setY(20);
    obj.print();
    return 0;
}