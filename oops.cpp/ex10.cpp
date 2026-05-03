#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    double Principal,time,rate;
    double CI;

    cout<<"enter the principal,time and rate:"<<endl;
    cin>>Principal>>time>>rate;

   double A=Principal*((pow((1+rate/100),time)));
    CI=A-Principal;

   cout<<"the compound interest is:"<<CI<<endl;
   return 0;

}