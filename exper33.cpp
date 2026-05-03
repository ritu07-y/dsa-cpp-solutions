#include<iostream>
#include<cstring>
using namespace std;
class Emp
{
    int age;
    char name[20];
    float sal;
    public:
    void get();
    void show();
};

   void Emp::get()
   {
    cout<<"enter the age,name and sal"<<endl;
    cin>>this->age>>this->name>>this->sal;
   }
   void Emp::show()
   {
    cout<<"the age is="<<this->age<<"the name is="<<this->name<<"the salary is="<<this->sal;

   }
   int main()
   {
     Emp obj;
     obj.get();
     obj.show();
     return 0;

   }