#include<iostream>
using namespace std;
int main()
{
    int arr[4][3];
    //row wise 
   /*/ for(int row=0;row<4;row++)
    {
        for(int col=0;col<3;col++)
        {
            cin>>arr[row][col];

        }
    }*/
//column wise
 for(int col=0;col<3;col++)
{
    for(int row=0;row<4;row++)
    {
        cin>>arr[row][col];
    }
}

for(int row=0;row<4;row++)
    {
        for(int col=0;col<3;col++)
        {
            cout<<arr[row][col]<<" ";

        }
        cout<<endl;
}
return 0;
}