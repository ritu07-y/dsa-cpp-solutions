#include<iostream>
using namespace std;
//finding th maximum element

int max(int num1,int num2)
{
    if(num1>=num2)
    return num1;
    else
    return num2;

}
int main()
{
    int num1,num2;
    cin>>num1>>num2;
    int maximum=max(num1,num2);
    cout<<"the maximum no. is:"<<maximum<<endl;
    return 0;

}