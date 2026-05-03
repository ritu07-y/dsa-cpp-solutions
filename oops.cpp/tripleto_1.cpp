#include<iostream>
using namespace std;
void printArray(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
        
    }
    cout<<endl;
}
void sortOne(int arr[],int n)
{
    int left=0,right=n-1;
    while(left<right){

       while(arr[left]==0 && left<right){
       
        left++;
       }
    
    while(arr[right]==1 && left<right)
    {
        right--;//agar yaha pohoch gye toh ,iska matlab 
                                 //arr[left]==1 && arr[right]==
    }
    if(left<right)
      {
           int temp=arr[left];
           arr[left]=arr[right];
           arr[right]=temp;
           left++;
           right--;

    }
    
}
}
int main()
{
    int arr[8]={1,1,0,0,0,0,1,0};
    sortOne(arr,8);
    printArray(arr,8);
    return 0;
}

