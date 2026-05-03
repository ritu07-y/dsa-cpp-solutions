#include<iostream>
using namespace std;
class Cricketer {
    public:
    string name;
    int runs;
    float avg;
    Cricketer(string name,int runs,float avg)
    {
        this->name=name;
        this->runs=runs;
        this->avg=avg;
    }
};

int main()
{
    Cricketer c1("hardik pandey",250000,98);
    Cricketer *c2=new Cricketer("rohit sharma",18000,78);
    cout<<c1.name<<" "<<c1.runs<<endl;
    cout<<(*c2).name<<(*c2).runs<<(*c2).avg;
    //cout<<c2->name<<c2->runs<<c2->avg;
    return 0;
}