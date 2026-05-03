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
    Counter operator ++(int )//dumping argument
    {   Counter temp;
        temp.count=count++;
        return temp;
    }
    void show()
    {
        cout<<"count is"<<count;
    }
};
int main()
{
    Counter C1(10);
    Counter C2;
    C1.show();
    C2.show();
    C2=C1++;
    C1.show();
    C2.show();
    return 0;
    


}