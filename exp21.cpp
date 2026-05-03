//copy constructor
#include<iostream>
using namespace std;
class Box
{
    int l,b,h;
    public:
    Box();
    Box(int);
    Box(int,int,int);
    Box(Box&);
    void show();
};
 Box::Box()
 {
    cout<<"enter the length,breadth and height"<<endl;
    cin>>l>>b>>h;
 }
 Box::Box(int s)
 {
    s=l=b=h;
 }
 Box::Box(int i,int j,int k)
 {
    l=i;
    b=j;
    h=k;
 }
 Box::Box(Box&p)
 {
    l=p.l;
    b=p.b;
    h=p.h;

 }
 void Box::show()
 {
    cout<<"\nlength"<<l<<"\nbreadth"<<b<<"\nheight"<<h;
 }
 int main()
 {
    Box b1;
    Box b2(10);
    Box b3(10,20,30);
    Box b4(b3);
    b1.show();
    b2.show();
    b3.show();
    b4.show();

    return 0;
 }
 