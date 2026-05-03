#include<iostream>
using namespace std;
class Emp
{
  int age;
  float sal;
  char name[20];
public:
void get();
void show();
};

void Emp::get()
{
    cout<<"enter the age,salary and name of the employee:";
    cin>>this->age>>this->sal>>this->name;
}
void Emp::show()
{
    cout<<"the name of the employee is:"<<this->age<<",salary is:"<<this->sal<<" and name is:"<<this->name<<endl;
}

int main()
{
    Emp obj;
    obj.get();
    obj.show();
    return 0;
}