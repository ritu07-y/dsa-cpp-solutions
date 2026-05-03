#include<iostream>
using namespace std;
int Palindrome(int n)
{
   
    int rev=0;
    while(n>0)
    {
        int rev_number=n%10;
        rev=rev*10+rev_number;
        n=n/10;
    }
    return rev;
     
   

}
int main()
{
   
    int n,rev,t;
    cout<<"enter the number:"<<endl;
    cin>>n;
    t=n;
    rev=Palindrome(n);
     if(t==rev)
      {
        cout<<"given no. is palindrome:"<<endl;
      }
     else{
         cout<<"not a palindrome no."<<endl;
       }
    return 0;

}