#include<iostream>
using namespace std;
int partition(int arr[],int low,int high){
    int pivot=arr[low];
    int i=low,j=high;
    do
    {
      do
      {
        i++;
      } while (arr[i]<=pivot);
      do
      {
       j--;
      } while (arr[j]>pivot);
      if(i<j)
      {
        swap(arr,i,j);
      }
     } while(i<j); 
       swap(arr,j,low);
       return j;
    }



      void swap(int arr[],int i,int j)
      {
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
      }
      
      
void quick_sort(int arr[],int low,int high)

{    
    if(low<high){
       int j=partition(arr,low,high);
       quick_sort(arr,low,j);
       quick_sort(arr,j+1,high);
    }
}
int main()
{
    int arr[]={10,3,6,7,19,2,1,0};
    quick_sort(arr,0,8);
    cout<<"the array values are:"<<endl;
    for(int x:arr)
    {
        cout<<x<<endl;
    }
    return 0;

}
