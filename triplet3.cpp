#include<iostream>
using namespace std;
void triplet(int arr[],int n,int x)
{
    bool found=false;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                if(arr[i]+arr[j]+arr[k]==x)
                {
                  cout<<"triplet found"<<arr[i]<<","<<arr[j]<<","<<arr[k]<<endl;
                  found=true;
                  break;
                }
            }
            
          
        }
    }
    if(!found)
                {
                   cout<<"No triplet is present try!! again later:"<<endl;
                }

}
int main()
{
    int arr[5]={1,2,3,4,5};
    triplet(arr,5,11);
    return 0;
}