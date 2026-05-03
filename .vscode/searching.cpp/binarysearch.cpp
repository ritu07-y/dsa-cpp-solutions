//binary search
#include<iostream>
using namespace std;
int bin_search(int arr[],int size,int x)
{
    int low=0,high=size-1;
    //int mid=(low+high)/2;
    while(low<=high)
    {
       int mid=(low+high)/2;
       if(x==arr[mid]){
        return mid;
       }
       
       if(x>arr[mid]){

        low=mid+1;
       }
       else{
        high=mid-1;
        
       }
        
       
    } 
    return -1;

}
int main()
{
    int arr[]={10,20,30,40,50};
    cout<<"the array values are:"<<endl;
    for(int x:arr)
    {
        cout<<x<<endl;
    }
    cout<<"the position of the 55 element:"<<bin_search(arr,sizeof(arr)/sizeof(int),50);
    return 0;
    
}