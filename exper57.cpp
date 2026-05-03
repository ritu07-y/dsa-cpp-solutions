//overloading unary operator.As Friend Function
#include<iostream>
using namespace std;
class Counter 
{
    int count;
    public:
    Counter(int c)
    {
        count=c;
    }
    Counter()
    {
        count=0;
    }
    friend void operator++(Counter&p)
    {
        ++p.count;
    }
    void show()
    {
        cout<<"count is="<<count<<endl;
    }
};
    int main()
    {
        Counter C1(10);
        Counter C2;
        C1.show();
        C2.show();
        ++C1;
        C1.show();
        return 0;
    }
