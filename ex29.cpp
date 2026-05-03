//improved version of previous code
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
    void show_next_id();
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
 cout<<"\nthe id of the employee is="<<id<<"\nage of the employee is="<<age<<"\nname of the employee is="<<name<<endl;
}
void Emp::show_next_id()
{
    cout<<"\nid of the next employee will be="<<next_id;
}
Emp::~Emp()
{
    --next_id;
}
int main()
{
    Emp E(22,"ritz");
    Emp F(24,"sneha");
    Emp G(34,"ranu");
    E.show();
    F.show();
    G.show();
    E.show_next_id();

{
    Emp X(21,"deepak");
    Emp Y(23,"jyoti");
    X.show();
    Y.show();
    Y.show_next_id();
}
    E.show_next_id();
    return 0;
}
