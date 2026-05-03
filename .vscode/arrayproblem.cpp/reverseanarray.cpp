//Reverse a given array
#include<iostream>
using namespace std;
void reverse(int arr[],int size)
{
    for(int i=size-1;i>=0;i--)
    {
        cout<<arr[i]<<" ";
    }
}
int main()
{
    int arr[5]={10,4,98,76,89};
    cout<<"the reverse of an array is:"<<endl;
     reverse(arr,5);
    return 0;
}