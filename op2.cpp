//using friend function with taking temp as a object pre-increment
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
    friend counter operator++(counter &p)
    {
        counter temp;
        temp.count=++p.count;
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
        c2=operator++(c1);//in friends function we are taking operator.
        c1.show();
        c2.show();
        return 0;
    }


        
    
