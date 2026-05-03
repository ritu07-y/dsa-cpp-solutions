//converting add into friend function
#include<iostream>
using namespace std;
class Distance
{
    int feet,inches;
    public:
    void get();
    friend Distance add(Distance &p,Distance &q);
    void show();

};

void Distance::get()
{
    cout<<"enter the feet and inches"<<endl;
    cin>>feet>>inches;

}
Distance add(Distance &p,Distance &q)
{
     Distance temp;
     temp.feet=p.feet+q.feet;
     temp.inches=p.inches+q.inches;
     if(p.feet>=12){
     temp.feet=temp.feet+temp.inches/12;
     temp.inches=temp.inches%12;
     }
     return temp;
}
void Distance::show()
{
    cout<<"The feet is="<<feet<<"the inches is="<<inches<<endl;
}
int main()
{
    Distance D1,D2,D3;
    D1.get();
    D2.get();
    //D3.get();
    D3=add(D1,D2);
    D1.show();
    D2.show();
    D3.show();
    return 0;

}