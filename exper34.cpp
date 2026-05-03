#include<iostream>
using namespace std;
class Box
{
    int l,b,h;
    public:
    Box(int,int,int);
    Box(Box&);
    void show();

};

Box::Box(int l,int b,int h)
{
   this->l=l;
   this->b=b;
   this->h=h;
}

Box::Box(Box &p)
{
    *this=p;
}
void Box::show()
{
    cout<<"the length is= "<<l<<"the breadth is="<<b<<"the height is="<<h<<endl;
}
int main()
{
    Box E(10,20,30);
    Box F(E);
    E.show();
    F.show();
    return 0;

}