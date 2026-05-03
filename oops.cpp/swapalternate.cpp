#include<iostream>
using namespace std;
void swapalternative(int arr[],int size)
{
    int temp;
    for(int i=0;i<size;i+=2)
    {
        
            temp=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=temp;
        
    }
}
    
int main()
{
    int arr[6]={1,2,3,4,5,6};
    cout<<"before swap:"<<endl;
    for(int x:arr)
    {
        cout<<" "<<x;
    }
    cout<<"\n";
    cout<<"after swapping "<<endl;
    swapalternative(arr,6);
    for(int x:arr)
    {
        cout<<" "<<x;
    }
    cout<<"\n";
    return 0;
    

}