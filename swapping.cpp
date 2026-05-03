#include<iostream>
using namespace std;

void swapNums(int  &x,int &y)
{
    int z=x;
    x=y;
    y=z;
}

int main()
{
    int firstNum=10;
    int secondNum=20;
    cout<<"before swapping"<<"\n";
    cout<<firstNum<<"\t"<<secondNum<<endl;

    //// Call the function, which will change the values of firstNum and secondNum

    swapNums(firstNum,secondNum);


cout<<"after swapping"<<"\n";
cout<<firstNum<<"\t"<<secondNum<<"\n";
}