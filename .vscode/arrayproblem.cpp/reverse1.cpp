#include<iostream>
using namespace std;
void reverse(int arr[],int size)
{
    int start=0,end=size-1;
    while(start<end)
    {
        int temp=arr[end];
        arr[end]=arr[start];
        arr[start]=temp;
        start++;
        end--;
    }
}
int main()
{
    int arr[6]={45,78,34,90,23,77};
    reverse(arr,6);
    cout<<"The reverse array is:"<<endl;
    for(int i=0;i<6;i++)
    {
        cout<<arr[i]<<" ";

    }
   
    return 0;
}