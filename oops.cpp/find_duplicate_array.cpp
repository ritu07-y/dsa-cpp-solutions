#include<iostream>
using namespace std;
int duplicate(int arr[],int size)
{
    for(int i=0;i<size-1;i++)
    {
        for(int j=i+1;j<size;j++)
        {
            if(arr[i]==arr[j])
            {
               
                return arr[i];
             
            }
        }
    }
    return -1;
    
}
int main()
{
    int arr[5]={1,2,3,1,5};
    //cout<<"the duplicate no is:"<<duplicate(arr,5)<<endl;
    int result=duplicate(arr,5);
    if(result!=-1)
    {
        cout<<"duplicate is found:"<<result<<endl;
    }else{
        cout<<"duplicate is not found:"<<endl;
    }
    return 0;
}