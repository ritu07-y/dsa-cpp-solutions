#include<iostream>
using namespace std;
//C++ Program to Print Armstrong Numbers Between 1 to 1000
int Arms(int n)
{ 
    for(int i=1;i<=1000;i++){
    int sum=0;
    while(n>0)
    {
        int r=n%10;
        sum=sum+(r*r*r);
        n=n/10;
    }

    return sum;
    }
}
int main()
{
    int n;

    int t=n;
    int arm=Arms(n);
    if(t==arm)
    {
        cout<<t<<endl;
    }
    return 0;

    

}