#include<iostream>
using namespace std;
int square(int n)
{
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        sum+=i*i;
    }
    return sum;
}

int main()
{
    int n;
    cout<<"enter the number:"<<endl;
    cin>>n;
    cout<<"the square of first n natural no."<<square(n)<<endl;
    return 0;
}