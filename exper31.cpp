//this pointer 
#include<iostream>
using namespace std;
class Alpha
{/* local variable is same as a member's name */
    int x;
    public:
    void setdata(int x)
    {
        this->x=x;
    }
    void print()
    {
        cout<<"the value is="<<x;
    }
};

int main()
{
    Alpha obj;
    obj.setdata(20);
    obj.print();
    return 0;
}