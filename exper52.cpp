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
    void operator ++()
    {
        count=count+1;
    }
    void show()
    {
        cout<<"count is="<<count<<endl;
    }
};

int main()
{
    Counter obj(10);
    obj.show();
    ++obj;
    obj.show();
    return 0;

}

