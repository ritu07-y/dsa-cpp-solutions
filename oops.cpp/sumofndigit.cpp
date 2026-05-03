#include<iostream>
using namespace std;
int sum(int n)
{
    int sum=0;
   // while(n>0)
    for(int i=1;i<=n;i++)
      {
        sum+=i;
        } 
    //       }
    return sum;
    
  
}




int main()
{
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    cout<<sum(n);
    return 0;
}