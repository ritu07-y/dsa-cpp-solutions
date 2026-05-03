#include<iostream>
#include<cstring>
using namespace std;
class Emp{
    int age;
    int id;
    char name[20];
    static int next_Id;
    public:
    Emp(int,const char*);
    void show();
    void show_next_Id();
    ~Emp();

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
    cout<<"id="<<id<<",age="<<age<<"and name:"<<name<<endl;

}
void Emp::show_next_Id()
{
    cout<<"id of the next employee is :"<<next_Id<<endl;
}

Emp::~Emp()
{
    --next_Id;
}
int main()
{
    Emp E(21,"Bella");
    Emp F(22,"Edward");
    Emp G(23,"Jack");
    E.show();
    F.show();
    G.show();
    E.show_next_Id();
    {
        Emp X(23,"rosy");
        Emp Y(25,"cullen");
        Emp Z(56,"harry");
        X.show();
        Y.show();
        Z.show();
        Z.show_next_Id();
    }
    E.show_next_Id();
    return 0;
}
