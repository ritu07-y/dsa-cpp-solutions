#include<iostream>
using namespace std;
int main()
{
    int age;
    cin>>age;
    if(age<18)
    {
        cout<<"you are not eligible for job"<<endl;
    }
    else if(age<=54)
    {
        cout<<"you are eligible for job"<<endl;
    }
    else if( age<=57)
    {
        cout<<"you are eligible for job,but retirement soon."<<endl;
     }
     else
     {
        cout<<"retirement time"<<endl;
     }
     return 0;
}