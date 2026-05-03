#include<iostream>
using namespace std;
int sum(int arr[],int size)
{
    int sum=0;
    for(int i=0;i<size;i++)
    {
        sum+=arr[i];
       // cout<<sum<<endl;
    }
    return sum;
}
int main()
{
    int arr[5]={1,2,3,4,5};
    cout<<"the sum of the array is:"<<endl;
    cout<<sum(arr,5);
    return 0;
}