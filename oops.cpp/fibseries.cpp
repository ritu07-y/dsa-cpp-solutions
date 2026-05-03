#include<iostream>
using namespace std;
int fib(int n)
{
    if(n<1)
    {
        cout<<"invalid number";
    }
    int prev1=1;
    int prev2=0;
    cout<<prev2<<" ";
    if(n==1)
    {
        return 0;
        cout<<prev1<<" "; 
    }
    for(int i=3;i<=n;i++)
    {
        int curr=prev1+prev2;
        prev2=prev1;
        prev1=curr;
        cout<<curr<<" ";
    }
}
int main()
{
    int n;
    cin>>n;
    fib(n);
    return 0;
}