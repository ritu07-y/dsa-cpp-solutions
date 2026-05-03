//take two numbers and print its sum
#include<iostream>
using namespace std;

void sum(int a,int b)
{
    int sum;
    sum=a+b;
    cout<<"the sum of the two number is"<<sum;
}
int main()
{
    int a,b;
   // cin>>a>>b;
    sum(5,6);
    return 0;
}