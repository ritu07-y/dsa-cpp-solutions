#include<iostream>
using namespace std;
//finding the minimum element
int mini(int num1,int num2)
{
    if(num1<=num2)
    return num1;
    else
    return num2;
}
int main()
{
    int num1,num2;
    cin>>num1>>num2;
    int minimum=mini(num1,num2);
    cout<<"the minimum element is:"<<minimum<<endl;
    return 0;
}