#include<iostream>
using namespace std;

int main()
{
    int n=29;
    int count=0;
    if(n<=1)
    {
        cout<<"is not a prime number";
    }
    else{
        for(int i=1;i<=n;i++)
        {
            if(n%i==0)
            count++;

        }
        if(count>2)
        {
            cout<<n<<"is not a prime number";
        }
        else{
            cout<<n<<"is prime ";
        }
        return 0;
        
    }
}


