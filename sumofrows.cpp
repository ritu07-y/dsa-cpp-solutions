#include<iostream>
using namespace std;
void sum(int arr[][3],int row,int col)
{
    
  for(int i=0;i<row;i++)
  {
    int sum=0;//reset the sum value to each row  Reset sum for each row
    for(int j=0;j<col;j++)
    {
       sum+=arr[i][j];
   }
   cout<<sum<<endl;
  }   
  
}
int main()
{
    int arr[2][3];
    for(int i=0;i<2;i++)
  {
    for(int j=0;j<3;j++)
    {
       cin>>arr[i][j];
    }
}
cout<<"printing the array:"<<endl;
{  //printing row wise
     /*for(int i=0;i<2;i++)
  {
    for(int j=0;j<3;j++)
    {
       cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}*/
//printing column wise
for(int j=0;j<3;j++)
{
    for(int i=0;i<2;i++)
    {
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}


}

sum(arr,2,3);
return 0;
}