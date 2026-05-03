//post increment using friend function using temp. 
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
    friend counter operator++ (counter &p,int)
    {
        counter temp;
        temp.count=p.count++;
        return temp;
    }
    void show()
    {
        cout<<"count is"<<count<<endl;
    }
};
int main()
{
    counter c1(10);
    counter c2;
    c1.show();
    c2.show();
    c2=c1++;
    c1.show();
    c2.show();
    return 0;
}


    
    

