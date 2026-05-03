//passing object by reference
#include<iostream>
using namespace std;
class Box
{
    int l,b,h;
    public:
    void get();
    void show();
    int compare(Box&);
};
void Box::get()
{
    cout<<"enter the l,b and h"<<endl;
    cin>>l>>b>>h;

}
void Box::show()
{
    cout<<"the lenght"<<l<< ","<<"breadth"<<b<<","<<" and height"<<h;
}

int Box::compare(Box &p)
{
    int x=l*b*h;
    int y=p.l*p.b*p.h;
    if(x>y)
    return 1;
    else if(x<y)
    return -1;
    else
    return 0;
}
int main()
{
    Box B1,B2;
    B1.get();
    B2.get();
    B1.show();
    B2.show();
    int ans;
    ans=B1.compare(B2);
    if(ans==1)
    cout<<"\nB1 is greater";
    else if(ans==-1)
    cout<<"\nB2 is greater";
    else
    cout<<"\n both are equal";
    return 0;

}