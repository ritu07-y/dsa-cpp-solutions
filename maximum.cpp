#include<iostream>
using namespace std;

int max(int arr[][3],int row,int col)
{
    int max=arr[0][0];
    for(int i=0;i<row;i++)
    {
        //int max=0;max = arr[row][col];  // ❌ Invalid! row and col are out-of-bound indices
        for(int j=0;j<col;j++)
        {
          if(arr[i][j]>max)  
          max=arr[i][j];
         
         
        }

    }
    return max;
}
   
int main()
{
    int arr[2][3]={5,8,9,5,89,90};
    cout<<"the maximum no. in the array is:"<< max(arr,2,3)<<endl;
  //  max(arr,2,3);
 
  return 0;
   
}
