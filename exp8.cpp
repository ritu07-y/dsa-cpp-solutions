#include<iostream>
#include<cstring>
using namespace std;

class Employee
{
    int age;
    char name[20];
    float sal;
    public:
    Employee(int,const char*,float);
    void show();

};

Employee::Employee(int a,const char*p,float s)
{
    age=a;
    sal=s;
    strcpy(name,p);
    
}

void Employee::show()
{
    cout<<"\n The age of the employee is="<<age<<"\n The name of the employee is="<<name
    <<"\n The salary of the employe is="<<sal;
}

 int main()
 {  
    Employee E(21,"ritu",10000.0);
    Employee F(22,"aaru",100000.0);
    E.show();
    F.show();
    return 0;

 }