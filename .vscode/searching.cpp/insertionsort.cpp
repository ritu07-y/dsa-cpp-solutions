#include<iostream>
using namespace std;
void ins_sort(int arr[],int size)
{
    int temp;
    for(int i=0;i<size-1;i++){
        for(int j=i+1;j>0;j--)
        {
            if(arr[j]<arr[j-1])
            {
                temp=arr[j];
                arr[j]=arr[j-1];
                arr[j-1]=temp;
            }
        }
    }
}
int main()
{
    int arr[]={10,2,3,5,11};
    ins_sort(arr,sizeof(arr)/sizeof(int));
    for(int x:arr)
    {
        cout<<x<<endl;
    }
    return 0;

}