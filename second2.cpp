//operator overloading post increment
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
    counter operator++(int)// put dummy argrument inside the parentheses compiler assume 
   {                                        // it is a post increment operator 
    counter temp;//temp is a object(name as a class name)
    temp.count=count++;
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
    c2=c1++;//c2=c1.operator++()
    c1.show();
    c2.show();
    return 0;
}