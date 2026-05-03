//Find Median of the given Array
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void median(vector<int>&arr,int n)
{
    for(int i=0;i<n;i++)
    {
        sort(arr.begin(),arr.end());
    }
    if(n%2==0)
    {
        int ind1=(n/2)-1;
        int ind2=(n/2);
        cout<<"the median of the given array is:"<<double(arr[ind1]+arr[ind2])/2;
    }
    else{
        cout<<arr[n/2];
    }

}
int main()
{
    vector<int>v={9,3,2,5,1,8};
    int n=v.size();
    median(v,n);
    return 0;
}
