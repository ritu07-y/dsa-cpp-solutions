#include<iostream>
using namespace std;
int main()
{
    int P,R,T;
    float SI;
    cout<<"enter the principal,rate and time:"<<endl;
    cin>>P>>R>>T;
    SI=(P*R*T)/100;
    cout<<"the simple interest is:"<<SI<<endl;
    return 0;

}