//Rearrange array in increasing-decreasing order
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>arr={8,9,3,2,1,0};
    int n=arr.size();
    sort(arr.begin(),arr.end());
    for(int i=0;i<n/2;i++)
    {
        cout<<arr[i]<<" ";
    }
    for(int i=n-1;i>=n/2;i--)
    {
        cout<<arr[i]<<" ";
    }
    return 0;



}