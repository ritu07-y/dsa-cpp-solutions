#include<iostream>
using namespace std;
int intersection(int arr1[],int arr2[],int size1,int size2)
{
    for(int i=0;i<size1;i++)
    {
        for(int j=0;j<size2;j++)
        {
            if(arr1[i]==arr2[j])
            {
                 return arr1[i];
            }
        }
    }
    return -1;

}
int main()
{
    int arr1[5]={1,2,3,4,5};
    int arr2[5]={2,5,3,6,7};
    cout<<"the intersection of the array is:"<<intersection(arr1,arr2,5);
    return 0;

}