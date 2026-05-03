#include<iostream>
using namespace std;
class addition 
{
    int a,b,c;
    public:
    void get();
    void sum();
    void show();
};

void addition::get()
{
    cout<<"enter the first no. and second"<<endl;
    cin>>a>>b;
}
 
 void addition::sum()
 {
    c=a+b;
 }

 void addition::show()
 {
    cout<<"the sum of two no. is="<<c;
 }

 int main()
 {
    addition obj;
    obj.get();
    obj.sum();
    obj.show();
    return 0;
 }