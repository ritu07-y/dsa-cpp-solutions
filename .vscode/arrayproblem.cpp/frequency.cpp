//Count frequency of each element in the array
#include<iostream>
#include<vector>
using namespace std;

void countfreq(int arr[],int n)
{
   vector<bool>visited(n,false);
   for(int i=0;i<n;i++)
   {
    // Skip this element if already processed
    if(visited[i]==true)
    {
        continue;
    }
     // Count frequency
     int count =1;
     for(int j=i+1;j<n;j++)
     {
        if(arr[i]==arr[j])
        {
            visited[j]=true;
            count++;
        }
     }
     cout<<"the count frequency of each element is:"<<arr[i]<<":"<<count<<endl;
   }

}
int main()
{
    int arr[]={10,5,10,15,10,5};
    countfreq(arr,sizeof(arr)/sizeof(int));
    return 0;

}
