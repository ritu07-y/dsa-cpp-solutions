#include<iostream>
using namespace std;

int findsum(int n)
{
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        sum+=i;
    }
    return sum;
}





int main()
{   int n;
    cout<<"enter the no. is:"<<endl;
    cin>>n;
   // findsum(n);
    cout<<"the sum is"<<findsum(n);
    return 0;

}