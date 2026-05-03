//operator overloading with temp object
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
     counter operator++()
    {
        counter temp;
        temp.count=++count;//both the value is same x=++y means x=6 then y=6
        return temp;
    }
    void show()
    {
        cout<<"count is:"<<count<<endl;

    }
};

int main()
{
    counter c1(10);
    counter c2;
    c1.show();
    c2.show();
    c2=++c1;
    c1.show();
    c2.show();
    return 0;
}



