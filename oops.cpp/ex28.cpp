#include<iostream>
#include<cstring>
using namespace std;
class Emp{
    int age;
    char name[20];
    float sal;
    public:
    Emp(int,const char*,float);
    void show();
    };

    Emp::Emp(int age,const char*p,float sal)
    {
        this->age=age;
        strcpy(this->name,p);
        this->sal=sal;

    }
    void Emp::show()
    {
        cout<<"the age of the employee:"<<this->age<<","<<"the name of the employee:"<<this->name<<" "<<"and the salary:"<<this->sal<<endl;

    }
    int main()
    {
        Emp obj1(21,"rahul",2100000);
        Emp obj2(22,"ritu",1000000000);
        obj1.show();
        obj2.show();
        return 0;
    }