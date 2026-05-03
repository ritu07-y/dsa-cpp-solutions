#include<iostream>
using namespace std;

bool ispresent(int arr[][2],int row,int col,int n)
{
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<2;col++)
        {
            if(arr[row][col]==n)
            {
                return 1;
            }
        }
    }
    return 0;
}
int main()
{
    int arr[3][2];
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<2;col++)
        {
            cin>>arr[row][col];
        }
        
        
    }
     for(int row=0;row<3;row++)
    {
        for(int col=0;col<2;col++)
        {
            cout<<arr[row][col]<<" ";
        }
        cout<<endl;
        
    }
    int n;
    cout<<"enter the number you want to find:"<<endl;
    cin>>n;
    if(ispresent(arr,n,2,6))
    {
        cout<<"element is found:"<<endl;
    }else{
        cout<<"not found:"<<endl;
    }
    return 0;
    
    


}