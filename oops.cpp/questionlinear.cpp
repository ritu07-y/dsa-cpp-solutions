#include<iostream>
using namespace std;
int linear_search(int arr[],int size,int x)
{
    //int temp;
    for(int i=0;i<size;i++)
    {
        if(arr[i]==x)
            {
               // cout<<x<<endl;
                return i;
            }
           
           
        }
        return -1;
}
    
   



int main()
{
    int arr[]={10,2,6,80,14};
    cout<<"the position of the 14 element is:"<<linear_search(arr,sizeof(arr)/sizeof(int),14)<<endl;;
    for(int x:arr)
    {
        cout<<x<<endl;
    }
    return 0;

}