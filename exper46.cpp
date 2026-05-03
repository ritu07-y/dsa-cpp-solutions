#include<iostream>
using namespace std;
class Distance             //10+8
                           //9+7
{                           //19+15 
    int feet,inch;
    public:
    void get();
    friend Distance add(Distance &,Distance &);
    void show();
};
void Distance::get()
{
    cout<<"enter the feet and inches"<<endl;
    cin>>feet>>inch;
}

void Distance::show()
{
    cout<<"the feet is="<<feet<<"the inches is="<<inch<<endl;
}

Distance add(Distance &p,Distance &q)
{
    Distance temp;
    temp.feet=p.feet+q.feet;
    temp.inch=p.inch+q.inch;
    if(temp.inch>12)          //17>12
    {                          //
      temp.feet=temp.feet+temp.inch/12;
      temp.inch=temp.inch%12;
    }
    return temp;


}
int main()
{
    Distance d1,d2,d3;
    d1.get();
    d2.get();
   // d1.show();
    //d2.show();
    d3=add(d1,d2);
    d1.show();
    d2.show();
    d3.show();

   // cout<<"the total feet and inches is="<<d3;
    return 0;

    
}