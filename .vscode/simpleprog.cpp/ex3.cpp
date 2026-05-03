#include<iostream>
using namespace std;
int main()
{   
    int n,sum=0;
    cout<<"Enter the number:";
     cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"the no.are:"<<i<<endl;
    

   // cin>>n;
    sum=sum+i;
    }
    cout<<"the sum of the digit is:"<<sum;
    return 0;

}