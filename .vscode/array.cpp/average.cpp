//Average of all the elements in the array
#include<iostream>
using namespace std;
void average(int arr[],int size)
{
    int sum=0;
    float avg;
    for(int i=0;i<size;i++)
    {
        sum+=arr[i];
        avg=sum/size;

    }
    cout<<"the average of the element in the array is:"<<avg;
}
int main()
{
    int arr[]={1,2,3,4,5};
    average(arr,5);
    return 0;

}