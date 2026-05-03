//missing element in the array

#include<iostream>
using namespace std;
int missingelement(int arr[],int n)
{   
    
    int expectedsum=((n+1)*(n+2))/2;
    int actualsum=0;
    for(int i=0;i<n;i++)
    {
        actualsum+=arr[i];

    }
    return expectedsum-actualsum;
  
}
int main()
{
    int arr[]={1,2,4,5,6};
    cout<<"the missing no.of the array is:"<<missingelement(arr,sizeof(arr)/sizeof(int));
    return 0;
}
