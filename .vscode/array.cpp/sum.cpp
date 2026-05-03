//Calculate Sum of the Elements of the Array
#include<iostream>
using namespace std;
void sum(int arr[],int size)
{
    int sum=0;
    for(int i=0;i<size;i++)
    {
     
        sum+=arr[i];
      
    }
    cout<<"the sum of the element of the array:"<<sum;
    
}
int main()
{
    int arr[5]={1,2,3,4,5};
    sum(arr,5);
   
    return 0;
}