//Adding Element in an Array
#include<iostream>
#include<vector>
using namespace std;

void Adding(vector<int> &arr,int size)
{
   // vector<int>v;
    for(int i=0;i<size;i++)
    {
        arr.push_back(10);
        arr.push_back(20);
        arr.push_back(5);
        arr.insert(arr.begin(),9);
        //for(int x:arr)
        //{
        //    cout<<x<<" ";
        //}
        
       
    

    }
}
int main()
{
    vector<int>v;
    int n=sizeof(v)/sizeof(int);
    Adding(v,n);
    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    return 0;
}