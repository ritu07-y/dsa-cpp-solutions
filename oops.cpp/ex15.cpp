#include<iostream>
using namespace std;

bool checkYear(int year)
{
    if(year%4==0)
    {
        cout<<"leap year"<<endl;
    }
    else{
        cout<<"not leap year"<<endl;
    }
}



int main()
{
    int year;
    cout<<"enter the year"<<endl;
    cin>>year;
    cout<<checkYear(year);
    return 0;

}