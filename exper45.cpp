//friend function
#include<iostream>
using namespace std;
class Beta;
class Alpha
{
    int a;
    public:
    void get()
    {
        cout<<"enter the no.";
        cin>>a;
    }
    void show()
    {
        cout<<"the no. is="<<a;
    }
    friend void compare(Alpha &,Beta &);
};
class Beta
{
    int b;
    public:
    void get()
    {
        cout<<"enter the no.";
        cin>>b;
    }
    void display()
    {
        cout<<"\nthe second no. is="<<b<<endl;
    }
    friend void compare(Alpha &,Beta &);

};

void compare(Alpha &p,Beta &q)
{
    if(p.a>q.b)
    cout<<"greater is"<<p.a;
    else if(p.a<q.b)
    cout<<"greater is="<<q.b;
    else
    cout<<"both are equal";

}
int main()
{
    Alpha obj1;
    Beta obj2;
    obj1.get();
    obj2.get();
    obj1.show();
    obj2.display();
    compare(obj1,obj2);
    return 0;
}

