#include<iostream>
using namespace std;
int fib(int n)
{
    if(n<1)
    {  
        cout<<"Invalid number:"<<endl;
        return n;
    }

    int prev1=0,prev2=1;
    cout<<prev1<<endl;

    if(n==1){
    
        return n;
    }
    
    cout<<prev2<<endl;
    

    for(int i=3;i<=n;i++)
    {
        int curr=prev1+prev2;
        prev1=prev2;
        prev2=curr;
        cout<<curr<<endl;
    }
    
  
}
int main()
{
    int n=9;
    fib(n);
    return 0;
}
