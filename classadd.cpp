#include<iostream>
using namespace std;

class addition
{
    int a,b,c;
    public:
    void get();
    void sum();
    void show();

};

void addition::get()
{
    cout<<"enter the first no. and second no. "<<endl;
    cin>>a>>b;
    }
    void addition::sum()
    {
        c=a+b;
        //cout<<"the sum of first nad second value is"<<c;

    }
    void addition::show()
    {
        cout<<"the sum of first and second value is"<<c;

    }
     int main()
     {
        addition obj;
        obj.get();
        obj.sum();
        obj.show();
        return 0;
     }
