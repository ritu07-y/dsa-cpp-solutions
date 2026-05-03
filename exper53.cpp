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
    Counter operator ++()
    {
        Counter temp;
       // temp.count=count+temp.count;
        temp.count=++count;
        return temp;
    }
    void show()
    {
        cout<<"count is="<<count<<endl;
    }

};

int main()
{
    Counter obj(10);
    Counter obj2;
    obj.show();
    obj2.show();
    obj2=++obj;
    obj.show();
    obj2.show();
    return 0;
    
    

}