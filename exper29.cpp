//using static keyword
#include<iostream>
#include<cstring>
using namespace std;
class Emp
{
    int id;
    char name[20];
    int age;
    static int next_id;
    public:
    Emp(int,const char*);
    void show();
    void show_next_id();
};
int Emp::next_id=1;

Emp::Emp(int a,const char* p)
{
    age=a;
    strcpy(name,p);
    id=next_id++;
}

void Emp::show()
{
    cout<<"\nthe id of the employee is="<<id<<"\nthe name of the employee is="<<name<<"\nthe age is="<<age;
}
void Emp::show_next_id()
{
    cout<<"the next id of the employee is="<<next_id;
}

int main()
{
    Emp E(21,"ritu");
    Emp F(22,"utkarsh");

    E.show();
    F.show();
    E.show_next_id();
    F.show_next_id();
    return 0;
}