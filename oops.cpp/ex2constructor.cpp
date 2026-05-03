//factorial
#include<iostream>
using namespace std;
 
class Fact
{
    int n;
    int f;
    public:
    void get();
    void cal();
    void show();
    Fact();
};

void Fact::get()
{
    cout<<"enter the no:"<<endl;
    cin>>n;
}

Fact::Fact()
{
  f=1;
  cout<<"object is created"<<endl;
}

void Fact::cal()
{
    for(int i=1;i<=n;i++)
    {
        f=f*i;
    }
}

void Fact::show()
{
    cout<<"so the factorial of a given no. is:"<<f<<endl;
}

int main()
{
    Fact obj;
    obj.get();
    //obj.Fact();
    obj.cal();
    obj.show();
    return 0;

}
