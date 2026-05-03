//find all duplicate in an array
#include<iostream>
using namespace std;
void duplicate(int arr[],int size)
{
    bool found=false; // Flag to check if duplicates exist

    for(int i=0;i<size;i++)
    {
       for(int j=i+1;j<size;j++)
       {
        if(arr[i]==arr[j])
        {
            cout<<arr[i]; 
            found=true;
            break; // No need to check further for the same element
           
        }
    }
    }
    if(!found)
    {
       cout<<"no duplicates are found:"<<endl;
    }
    

}
int main()
{
    int arr[8]={1,2,3,2,3,5,6,5};
    duplicate(arr,8);
    return 0;
}
