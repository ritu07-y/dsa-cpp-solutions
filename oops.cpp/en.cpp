#include<iostream>
using namespace std;
class Area
{
    int l,b,A;
    public:
    void get();
    Area(int a,int c);
    void calculation();
    void show();
};

void Area::get()
{
    cout<<"enter the length and breadth:"<<endl;
    cin>>l>>b;
}
Area::Area(int a,int c)
{
   l=a;
   b=c;

}
void Area::calculation()
{
    A=l*b;
    
}
void Area::show()
{
    cout<<"the area of the rectangle is:"<<A<<endl;
}


int main()
{   
    Area obj(5,6);
    //obj.get();
    obj.calculation();
    obj.show();
    return 0;
}
