#include<iostream>
using namespace std;
void buble_sort(int arr[],int size)
{
    int temp;
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;

            }
        }
    }
}
int main()
{
    int arr[]={10,20,3,4,9};
     buble_sort(arr,sizeof(arr)/sizeof(int));
    for(int x:arr)
    {
        cout<<x<<endl;
    }
  //  buble_sort(arr,sizeof(arr)/sizeof(int))<<endl;
    return 0;

}