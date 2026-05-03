//static 
#include<iostream>
using namespace std;
class Emp
{
    int id;
    static int count;
    public:
    void setdata()
    {
        cout<<"enter the id";
        cin>>id;
    }
    void getdata()
    {
        cout<<"the id of the employee is"<<id;
    }
};

int Emp::count;
//count is the static data member of the class employee

int main()
{
    Emp obj1,obj2,obj3;
    obj1.setdata();
    obj1.getdata();

    obj2.setdata();
    obj2.getdata();

    obj3.setdata();
    obj3.getdata();

    return 0;
}