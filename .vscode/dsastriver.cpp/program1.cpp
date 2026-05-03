//if else condition
//write a program that takes an input of age 
//and print if you are an adult or not
#include<iostream>
using namespace std;
int main()
{
    int age;
    cin>>age;
    if(age>=18)
    {
        cout<<"You are an adult"<<endl;
    }
    else{
        cout<<"You are not an adult";
    }
    return 0;
    
}