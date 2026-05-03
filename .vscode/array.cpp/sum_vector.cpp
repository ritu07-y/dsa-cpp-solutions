#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>v={1,2,3,4,9};
    int n=5;
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=(double)v[i];
    }
    cout<<"the sum of the element of the array is:"<<sum;
    return 0;
}