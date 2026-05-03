//Remove Duplicates From an Unsorted Array
#include<iostream>
using namespace std;
int remove(int arr[],int size)
{
    int index=0;
    for(int i=0;i<size;i++)
    { bool isduplicate=false;
        for(int j=0;j<index;j++)
        {
            if(arr[i]==arr[j])
            {
                isduplicate=true;
                break;
            }
       
        }
    
       if(!isduplicate)
       {
        arr[index++]=arr[i];
       }
    }
       
    
    return index;
}
int main()
{
    int arr[]={2,3,1,9,3,1,3,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"remove duplicate from an unsorted array is:";
    int k=remove(arr,n);
    for(int i=0;i<k;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}