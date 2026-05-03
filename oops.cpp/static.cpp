#include<iostream>
#include<cstring>
using namespace std;
class Emp
{
    int id;
    char name[20];
    int age;
    static int next_Id;
    public:
    Emp(int ,const char*);
    void show();
    void show_next_id();

};
    int Emp::next_Id=1;
   Emp::Emp(int a,const char*p)
   {
    age=a;
    strcpy(name,p);
    id=next_Id++;

   }
   void Emp::show()
   {
    cout<<"id:"<<id<<"name:"<<name<<"and age:"<<age<<endl;
   }
   void Emp::show_next_id()
   {
    cout<<"ID of the next employee is the:"<<endl;
   }
   int main()
   {
    Emp E(21,"Ritu");
    Emp F(22,"gaurav");
    Emp G(26,"robert");
    E.show();
    F.show();
    G.show();
    E.show_next_id();
    F.show_next_id();
    G.show_next_id();
    return 0;
   }


