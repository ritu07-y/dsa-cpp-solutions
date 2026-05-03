#include<iostream>
using namespace std;
void insheap(int arr[],int child,int n)
{
    int par;
    while(child>1)
    {
        par=child/2;
        if(arr[par]>n)
        {
            arr[child]=n;
            return;
        }
        arr[child]=arr[par];
        child=par;
    }
    arr[1]=n;
}

int delheap(int arr[],int n){
    int temp;
    int x=arr[1];
    arr[1]=arr[n];
    n--;
    int i=1,j=2*i;
    while(j<=n){
        if(j<n)
        {
            if(arr[j+1]>arr[j])
            {
                j=j+1;
            }
        }
        if(arr[i]<arr[j])
        {
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
            i=j;
            j=2*i;
      }else{
        break;
      }

    }
    return x;
}
int main()
{
    int arr[]={0,6,11,3,45,8,9,12,4};
    for(int i=1;i<=8;i++)
    {
        insheap(arr,i,arr[i]);
}
for(int i=8;i>=1;i--)
{
    int x=delheap(arr,i);
    arr[i]=x;
}
cout<<"after sorting:"<<endl;
for(int i=1;i<=8;i++)
{
    cout<<arr[i]<<endl;
}
return 0;
}










