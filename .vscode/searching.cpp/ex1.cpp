//linear serach
//search 14
#include<iostream>
using namespace std;
int lin_search(int arr[],int size,int x)
{
    for(int i=0;i<size;i++)
    {
        if(x==arr[i])
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[]={10,23,14,17};
    for(int x:arr)
    {
        cout<<x<<endl;
    }
    cout<<"the position of the 14 element is"<<lin_search(arr,sizeof(arr)/sizeof(int),14);
    return 0;
}