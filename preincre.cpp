#include<iostream>
using namespace std;

class counter
{
    int count;
    public:
    counter(int c)//parameterized constructor
    {
        count=c;
    }
    counter()//non-parameterized constructor
    {
        count=0;
    }

void operator++()//without any argument compiler assume that it is pre increment operator
{
    ++count;//count=count+1;
    //count++;
    //count+=1;
}
void show()
{
    cout<<"count is:"<<count<<endl;

}
};

int main()
{
    counter c1(10);//memory mai c1 naam k object bnayega then usme ek count hoga 
    c1.show();
    ++c1;//c1.operator++() compiler assume calling object is c1 after operator overloading
    c1.show();
    return 0;
}
