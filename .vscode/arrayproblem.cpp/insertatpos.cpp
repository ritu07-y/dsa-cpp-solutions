#include<iostream>
using namespace std;
void insertatpos(int arr[],int n,int value)
{
   for(int i=n-1;i>=0;i++)
    {
        
      
    }
}
int main()
{
    int arr[6]={1,2,5,8,9};
    int n=5;
    cout<<"Before insert at position:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" "<<endl;
    }
    cout<<"After insert at position:"<<endl;
    insertatpos(arr,n,3);
    for(int i=0;i<=n;i++)
    {
        cout<<arr[i]<<" "<<endl;
    }
    return 0;
}