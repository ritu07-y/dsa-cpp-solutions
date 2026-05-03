//constructor overloading
#include<iostream>
#include<cstring>
using namespace std;
class Emp
{
    int age;
    char name[20];
    float sal;
    public:
    Emp(int,const char*,float);
    Emp();
    Emp(int,const char*);
    void show();
};
Emp::Emp(int a,const char*p,float s)
{
    age=a;
    sal=s;
    strcpy(name,p);

}
Emp::Emp()
{
    cout<<"enter the age,name and the salary"<<endl;
    cin>>age>>name>>sal;
}
Emp::Emp(int a,const char*p)
{
    age=a;
    strcpy(name,p);

}
void Emp::show()
{
    cout<<"the age of the employee is="<<age<<","<<"\nthe name is="<<name<<"and"<<"\nthe salary is="<<sal;
}
int main()
{
    Emp E(21,"ritu",100000.0);
    Emp F;
    Emp G(23,"aaru");
    E.show();
    F.show();
    G.show();
    return 0;
}

