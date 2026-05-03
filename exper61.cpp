//overloading binary operator .As member function.
#include<iostream>
using namespace std;
class Distance
{
    int feet,inches;
    public:
    void get()
    {
        cout<<"enter the feet and inches="<<endl;
        cin>>feet>>inches;
    }
    void show()
    {
        cout<<"the feet and inches are:"<<feet<<","<<inches<<endl;
    }
    Distance operator +(Distance &);
};
Distance Distance :: operator +(Distance &p)
{
    Distance temp;
    temp.feet=feet+p.feet;
    temp.inches=inches+p.inches;
    if(temp.inches>=12)
    {
        temp.feet=temp.feet+temp.inches/12;
        temp.inches=temp.inches%12;

    }
    return temp;
}
int main()
{
    Distance D1,D2,D3;
    D1.get();
    D2.get();
    D1.show();
    D2.show();
    D3=D1+D2;
    D3.show();
    return 0;
}