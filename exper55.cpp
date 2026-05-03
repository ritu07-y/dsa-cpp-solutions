//without using temp
#include <iostream>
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
    Counter operator ++()
    {
        ++count;
        return *this;
    }
    void show()
    {
        cout<<"count is="<<count<<endl;
    }
};
int main()
{
    Counter c1(5);
    Counter c2;
    c1.show();
    c2.show();
    c2=++c1;
    c1.show();
    c2.show();
    return 0;
}