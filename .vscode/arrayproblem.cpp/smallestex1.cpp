#include<iostream>
using namespace std;
int smallestelement(int arr[],int size)
{
    int min=arr[0];
    for(int i=0;i<size;i++)
    {
        if(min>arr[i])
        min=arr[i];
    }
    return min;

}
int main()
{
    int arr[]={2,0,1,8,9};
    cout<<"the smallest element is:"<<smallestelement(arr,5);
    return 0;
}