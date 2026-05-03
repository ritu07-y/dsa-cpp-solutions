#include<iostream>
using namespace std;
class Fact
{
    int n,f;
    public:
    Fact();
    void get();
    void cal();
    void show();
};

Fact::Fact()
{
    f=1;
    cout<<"object is created";

}

void Fact::get()
{
    cout<<"enter the no."<<endl;
    cin>>n;
}

void Fact::cal()
{
    for(int i=1;i<=n;i++)
    f=f*i;
}
void Fact::show()
{
    cout<<"the factorial of the given no. is"<<f;
}
    int main()
    {
        Fact obj;
        obj.get();
        obj.cal();
        obj.show();
        return 0;
    }
