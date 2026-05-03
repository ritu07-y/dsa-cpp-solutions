//static member function
#include<iostream>
#include<cstring>
using namespace std;
class Emp
{
    int id;
    int age;
    char name[20];
    static int next_id;
    public:
    Emp(int,const char*);
    void show();
    static void show_next_id();
    ~Emp();
};

int Emp::next_id=1;
Emp::Emp(int a,const char*p)
{
    age=a;
    strcpy(name,p);
    id=next_id++;
}
void Emp::show()
{
    cout<<"\nthe id of the employee is="<<id<<"\nthe age of the employee is="<<age<<"\nthe nmae of the emloyee is="<<name;
}
void Emp::show_next_id()
{
  cout<<"id of the next employee is="<<next_id<<endl;
}
 Emp::~Emp()
 {
    --next_id;
 }
 int main()
 {
    Emp::show_next_id();
    {
        Emp E(21,"ritu");
        Emp F(22,"gaurav");

        E.show();
        F.show();

    
    Emp::show_next_id();
    {
        Emp x(24,"durga");
        Emp y(27,"chinuu");

        x.show();
        y.show();
        Emp::show_next_id();

    }

    Emp::show_next_id();
    }
      Emp::show_next_id();
      return 0;
 }
     