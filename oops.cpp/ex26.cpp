#include<iostream>
using namespace std;
class Worker
{
    int hw,rph;
    float sal;
    public:
    void get();
    void cal_sal();
    void show();
};

void Worker::get()
{
    cout<<"enter the hours worked and rate per hours:"<<endl;
    cin>>hw>>rph;
}
void Worker::cal_sal()
{
    if(hw<=40)
    {
        sal=hw*rph;
    }
    else{
        sal=40*rph+((hw-40)*(2*rph));
    }
    
}
void Worker::show()
{
    cout<<"hours worked:"<<hw<<"rate per hours"<<rph<<"and the salary is:"<<sal<<endl;
} 

int main()
{
    Worker w;
    w.get();
    w.cal_sal();
    w.show();
    return 0;
}

