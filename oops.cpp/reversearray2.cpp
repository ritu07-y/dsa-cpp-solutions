#include<iostream>
using namespace std;
void reverse(int arr[],int size)
{
    int start=0,end=size-1,temp;
    while(start<=end)
    {
        temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
}
void print(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<< endl;
}
int main()
{
    int arr[5]={10,45,23,90,76};
    reverse(arr,5);
    print(arr,5);
    return 0;
}