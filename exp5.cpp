#include<iostream>
using namespace std;
class worker
{
    int hw,rph;
    float sal;
    public:
    void get();
    void cal_sal();
    void show();

};

void worker::get()
{
    cout<<"enter the hours worked";
    cin>>hw;
    cout<<"enter the hourly rate";
    cin>>rph;
}
void worker::cal_sal()
{
    if(hw<=40)
    {
        sal=hw*rph;
    }
    else{
        sal=40*rph+(hw-40)*(2*rph);

    }
}
void worker::show()
{
    cout<<"hours worked:"<<hw<<endl<<rate;

}
}
