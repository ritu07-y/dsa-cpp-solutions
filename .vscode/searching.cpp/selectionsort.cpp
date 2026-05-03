#include<iostream>
using namespace std;
void Select_sor(int arr[],int size)
{
    int temp,min;
    for(int i=0;i<size-1;i++){
        min=i;
        for(int j=i+1;j<size;j++)
        {
            if(arr[j]<arr[min])
            {
                min=j;
            }
        }
        if(i!=min){

        temp=arr[min];
        arr[min]=arr[i];
        arr[i]=temp;
        }
    
    }
    }
    int main()
    {
        int arr[]={10,7,11,2,9,8};
        cout<<"the array values are:"<<endl;
        Select_sor(arr,sizeof(arr)/sizeof(int));
        for(int x:arr)
        {
           cout<<x<<endl;
       }
       // Select_sor(arr,sizeof(arr)/sizeof(int));
        return 0;
    }
   
        
    

