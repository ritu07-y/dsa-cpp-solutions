#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int sortArr(vector<int> &arr)
{
    sort(arr.begin(),arr.end());
    return arr[arr.size()-1];
}
int main()
{
    vector<int>arr1={90,67,43,87,12};
    cout<<"the largest element is:"<<sortArr(arr1);
    return 0;
}