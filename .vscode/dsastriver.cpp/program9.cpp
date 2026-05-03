#include<iostream>
using namespace std;
//pass by value

void numbers(int num)
{
    cout<<"the number is"<<endl<<num<<endl;
    num+=1;
    cout<<num<<endl;
    num+=1;
    cout<<num<<endl;
    num+=1;
    cout<<num<<endl;
}
int main()
{
    int num=5;
    numbers(num);
    cout<<num<<endl;
    return 0;
}