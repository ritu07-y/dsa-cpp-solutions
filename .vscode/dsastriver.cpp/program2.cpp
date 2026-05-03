#include<iostream>
using namespace std;
int main()
{
    int marks;
    cin>>marks;
    if(marks>=80 && marks<=100)
    {
        cout<<"the grade is:"<<'A'<<endl;
    }
    else if(marks>=60 && marks<=79)
    {
        cout<<"the grade is:"<<'B'<<endl;
    }
    else if(marks>=50 && marks<=59)
    {
        cout<<"the grade is"<<'C'<<endl;
    }
    else if(marks>=45 && marks<=49)
    {
        cout<<"the grade is:"<<'D'<<endl;
    }
    else if(marks>=25 && marks<=44)
    {
        cout<<"The grade is:"<<'E'<<endl;
    }
    else
    {
        cout<<"student is fail and the grade is"<<'F';
    }
    return 0;
}