#include<iostream>
using namespace std;
void insertatend(int arr[],int n,int value)
{
    arr[n]=value;
}
int main()
{
    int arr[6]={10,20,30,40,50};
    int n=5;
    cout<<"Before insertion at end:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" "<<endl;
    }
    cout<<"After insertion :"<<endl;
    insertatend(arr,n,60);
     for(int i=0;i<=n;i++)
    {
        cout<<arr[i]<<" "<<endl;
    }
    
    return 0;
}