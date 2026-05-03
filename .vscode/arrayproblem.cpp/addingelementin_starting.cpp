//Adding Element in an Array
#include<iostream>
using namespace std;
void Insertatbeginning(int arr[],int n,int value )//In C++, when you pass an array to a function, you’re actually passing the address of its first
// element, not the whole array (arrays can't be passed by value directly).
{
   

    for(int i=n-1;i>=0;i--){
        arr[i+1]=arr[i];
        
    }
    arr[0]=value;
   
}
void Insertatend(int arr[],int n,int value)
{
    arr[n]=value;
}
void Insertatpos(int arr[],int n,int value,int pos)
{
    for(int i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];

    }
    arr[pos-1]=value;
}
int main()
{
    int arr[8]={10,20,30,40,50};
    int n=5;
    cout<<"before adding the element in the beginning:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" "<<endl;
    }
    Insertatbeginning(arr,n,5);
    Insertatend(arr,n,99);
     cout<<"After adding the element:"<<endl;
     for(int i=0;i<=n;i++)
    {
        cout<<arr[i]<<" "<<endl;;
    }
    Insertatpos(arr,n,56,4);
     cout<<"After adding the element:"<<endl;
     for(int i=0;i<=n;i++)
    {
        cout<<arr[i]<<" "<<endl;;
    }
    
   
    return 0;
}