#include<iostream>
using namespace std;
class addition
{
    private:
    int a,b,c,d;
    float e;
    public:
    void get();
    void sum();
    void avg();
    void show();
 
};

void addition::get()
{
    cout<<"enter the first ,second and third no.";
    cin>>a>>b>>c;
}
void addition::sum()
{
    d=a+b+c;
}
void addition::avg()
{
    e=d/3.0;
}
void addition::show()
{
    cout<<"the sum of the given no. is="<<d<<"\n the average of the given no. is="<<e<<endl;
}

int main()
{
    addition obj;
    obj.get();
    obj.sum();
    obj.avg();
    obj.show();
    return 0;
}