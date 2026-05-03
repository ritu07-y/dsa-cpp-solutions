#include<iostream>
using namespace std;
class Box
{
    int l,b,h;
    public:
    Box();
    Box(int);
    Box(int,int,int);
    void show();
};

Box::Box()
{
    cout<<"enter the lenght,breadth and height"<<endl;
    cin>>l>>b>>h;
}
Box::Box(int s)
{
    s=l=b=h;
}
Box::Box(int i,int j,int k )
{
    l=i;
    b=j;
    h=k;
}
void Box::show()
{
    cout<<"lenght"<<l<<"\nbreadth"<<b<<"\nheight"<<h;
}
int main()
{
    Box E;
    Box F(10);
    Box G(12,20,30);
    E.show();
    F.show();
    G.show();
    return 0;
}