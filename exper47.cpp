//simple friend function program
#include<iostream>
using namespace std;
class Salary
{
    int sal;
    public:
    void get();
    friend int increment(Salary s);

};

void Salary::get()
{
    cout<<"enter the salary"<<endl;
    cin>>sal;
}
int increment(Salary s)
{
   s.sal=s.sal+7000;
   return s.sal;
}
int main()
{
    Salary s;
    s.get();
    cout<<"the increment is=";
    cout<<increment(s);
    return 0;
}