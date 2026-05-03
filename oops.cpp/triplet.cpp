#include<iostream>
using namespace std;
void triplet(int arr[],int size)
{
    int temp,i=0,j=size-1;
    while(i<j)
    {
        if(arr[i]==0)
        {
            cout<<arr[i];
            i++;
        }
        else if(arr[j]==1)
        {
            cout<<arr[j];
            j++;
        }else
        {

            int temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
            i++;
            j--;


        }
    }
}
void print(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<endl;
    }
}
int main()
{
    int arr[6]={0,1,0,1,0,1};
    cout<<"the triplet of the list is:"<<endl;
    triplet(arr,6);
    print(arr,6);
    return 0;
}