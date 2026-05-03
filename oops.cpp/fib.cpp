#include<iostream>
using namespace std;
int fib(int n)
{
    int prev1=1,prev2=0;
    int curr;
    for(int i=2;i<=n;i++)
    {
        int curr=prev1+prev2;
        prev2=prev1;
        prev1=curr;
}
return prev1;
}
int main()
{
    int n;
    cin>>n;
    for(int i=2;i<=n;i++)
    {
    cout<<fib(n);
    }
    return 0;
}