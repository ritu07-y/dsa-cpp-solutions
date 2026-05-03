#include<iostream>
using namespace std;
class Data{
    public:
    int a;
    static int b;
};
 int Data::b;
int main()
{
    Data D1;
    Data D2;
    Data D3;
    Data D4;

    D1.a=10;
    D2.a=20;
    D3.a=30;
    D4.a=40;

    cout<<D1.a<<","<<D2.a<<","<<D3.a<<","<<D4.a<<endl;

    D1.b=10;
    D2.b=20;
    D3.b=30;
    D4.b=40;

    cout<<D1.b<<","<<D2.b<<","<<D3.b<<","<<D4.b<<endl;
    return 0;
}



