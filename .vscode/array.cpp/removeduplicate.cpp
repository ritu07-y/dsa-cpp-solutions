//Remove Duplicates in-place from Sorted Array
#include<iostream>
using namespace std;
int Removeduplicate(int arr[],int size)
{
  int i=0;
  for(int j=1;j<size;j++)
  {
    if(arr[i]!=arr[j])
    {
        arr[i+1]=arr[j];
        i++;
    }
  }
  return i+1;
}
int main()
{
    int arr[]={1,1,2,2,3,3,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"the remove duplicate";
    int k=Removeduplicate(arr,n);
    for(int i=0;i<k;i++)
    {
        cout<<arr[i]<<" ";
    }
    
    return 0;
}