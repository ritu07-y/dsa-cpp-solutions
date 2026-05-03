//second smallest and second largest element in the given array
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void sortArr(vector<int>&arr,int n)
{
    if(n==0 || n==1)
    {
        cout<<-1<<" "<<-1<<endl;
    }
    sort(arr.begin(),arr.end());
    int small=arr[1];
    int largest=arr[arr.size()-2];
    cout<<"the second smallest :"<<small<<endl;
    cout<<"the second largest element is:"<<largest<<endl;
    

}
int main()
{
    vector<int>arr1={9,5,34,90,12};
    sortArr(arr1,sizeof(arr1)/sizeof(int));
    return 0;
} 