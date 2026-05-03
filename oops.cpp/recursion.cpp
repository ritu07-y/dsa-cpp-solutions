#include<iostream>
using namespace std;
int rev(int n,int temp)
{
 
    if(n==0)
    {
       return temp;
    }
     temp=(temp*10)+(n%10);

     return rev(n/10,temp);

}

int mai ()
{
    int n,temp;
    
    cout<<"enter the number:"<<endl;
    cin>>n;
    temp=rev(n,0);
    if(temp==n)
    {
        cout<<"no. is palindromme:"<<endl;
    }
    else{
        cout<<"not a palindrome:"<<endl;
    }
    return 0;
}