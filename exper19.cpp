//constructor overloading
#include<iostream>
using namespace std;
class Construct
{
    //int a,b;
    public:
    float area;
    Construct()
    {
       area=0;
    }
    Construct(int a,int b)

    {
        area=a*b;
    }
    void show()
    {
        cout<<"area is="<<area;
    }
    
};

int main()
{
  Construct E;
  Construct F(2,3);
  E.show();
  F.show();
  return 0;
}