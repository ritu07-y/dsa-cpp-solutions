#include<iostream>
using namespace std;
int main()
{
    int a=2,b=3;
    cout<<"before swapping the element are:"<<a<<" "<<b<<endl;
    //using algorithm
    b=a+b;
    a=b-a;
    b=b-a;

    cout<<"after swapping the element are:"<<a<<" "<<b<<endl;
    return 0;
}