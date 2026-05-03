#include<iostream>
using namespace std;
int largest(int arr[][3],int row,int col)
{
    int max=-1;
    int rowindies=-1;
    for(int i=0;i<row;i++)
    {
        int sum=0;
        //int max=0;max = arr[row][col];  // ❌ Invalid! row and col are out-of-bound indices
        for(int j=0;j<col;j++)
        {
          sum+=arr[i][j];
        }
        if(sum>max)
        {
            max=sum;
            rowindies=i;
        }
        
    }
    cout<<"the largest no. is:"<<max<<endl;
    return rowindies;

}
int main()
{
    int arr[3][3]={1,4,5,9,7,1,9,8,4};
    int index=largest(arr,3,3);
    cout<<"the indies is"<<index<<endl;
    return 0;
}

