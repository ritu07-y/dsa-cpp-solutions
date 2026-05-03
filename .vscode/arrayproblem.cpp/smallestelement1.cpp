#include<iostream>
using namespace std;
void smallestelement(int arr[],int size)
{
    int temp;
    int min=-1;
   
    for(int i=0;i<size-1;i++)
    {
        for(int j=i+1;j<size-1-i;j++)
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
    int arr[5]={2,9,5,6,10};
    smallestelement(arr,5);
    for(int x:arr)
    {
        cout<<x<<" ";
    }
    return 0;
    
}