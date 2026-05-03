#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int sortArr(vector<int>&arr)
{
    sort(arr.begin(),arr.end());
    return arr[0];
    
    }

    int main()
    {
        vector<int>arr1={9,5,4,10,0};
        cout<<"the smallest element is:"<<sortArr(arr1);
        return 0;
    }