//destructor
#include<iostream>
using namespace std;
class Emp
{
    int age;
    char name[20];
    float sal;
    public:
    Emp();
    void show();
    ~Emp();
};
Emp::Emp()
{
    cout<<"enter the age name and salary"<<endl;
    cin>>age>>name>>sal;
}
void Emp::show()
{
    cout<<"age is="<<age<<"\n name is="<<name<<"salary is="<<sal;
}
Emp::~Emp()
{
    cout<<"object is destroyed";
}
int main()
{
    Emp r,u;
    r.show();
    u.show();
    return 0;
    

}