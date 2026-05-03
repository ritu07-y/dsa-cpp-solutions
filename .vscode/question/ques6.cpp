#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int t=n;
    int rev_num=0;
    while(t>0)
    {
        rev_num=rev_num*10+t%10;
        t/=10;
    }
    if(n==rev_num)
    {
        cout<<"palindrome";
    }
    else{
        cout<<"not palindrome:";
    }
    return 0;
}