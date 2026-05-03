#include<iostream>
using namespace std;
class Fact
{
    int n,f;
    public:
    Fact();
    void get();
    void cal();
    void display();
};
Fact::Fact()
{
    f=1;
    cout<<"constructor is created:"<<endl;
}
void Fact::get()
{
    cout<<"enter the number:"<<endl;
    cin>>n;
}
void Fact::cal()
{
    for(int i=1;i<=n;i++)
    f=f*i;
}
void Fact::display()
{
    cout<<"Factorial is:"<<f<<endl;
}
int main()
{
    Fact obj;
   // obj.init();;
    obj.get();
    obj.cal();
    obj.display();
    return 0;


}
   