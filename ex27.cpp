//static variable declared in a class
#include<iostream>
using namespace std;
class Data
{ public:
  int a;
  static int b;
};
int Data::b;
int main()
{
 Data obj1;
 Data obj2;
 Data obj3;

 obj1.a=10;
 obj2.a=20;
 obj3.a=30;

 cout<<obj1.a<<","<<obj2.a<<","<<obj3.a<<endl;

 obj1.b=10;
 obj2.b=20;
 obj3.b=30;

 cout<<obj1.b<<","<<obj2.b<<","<<obj3.b<<endl;
 return 0;

}