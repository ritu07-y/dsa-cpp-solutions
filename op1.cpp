//using unary operator as friend function
//preincrement
#include<iostream>
using namespace std;
class counter
{
    int count;
    public:
    counter(int c)
    {
        count=c;
    }
    counter()
    {
        count=0;
    }
    friend void operator++(counter &p)
    {
        ++p.count;

    }
    void show()
    {
        cout<<"count is :"<<count<<endl;
    }
};

int main()
{
    counter D1(10);
    D1.show();
    ++D1;//complier can assume { operator(D1)}
    D1.show();
    return 0;
}
    