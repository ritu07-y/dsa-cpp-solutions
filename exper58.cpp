//using friend function with taking temp as a object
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
    friend Counter operator ++(Counter &p)
    {
       Counter temp;
       temp.count=++p.count;
       return temp;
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
    C2=++(C1);//operator++(C1)
    C1.show();
    C2.show();
    return 0;
}
