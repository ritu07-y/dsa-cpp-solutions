#include<iostream>
using namespace std;
int fib(int n)
{
    if(n<=1){
    return n;
    }

    int prev1=0,prev2=1;
    int curr;
    for(int i=2;i<=n;i++)
    {
        curr=prev1+prev2;
        prev1=prev2;
        prev2=curr;
    }
    return curr;
}
int main()
{
   int n=5;
    fib(n);
    return 0;

}