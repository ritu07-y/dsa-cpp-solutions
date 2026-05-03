#include<iostream>
using namespace std;

void reverse(int arr[],int size)
{
  for(int i=size-1;i>=0;i--)
  {
    cout<<" "<<arr[i];
  }
  cout<<"\n";

}
int main()
{
    //cout<<"after reversed array"<<endl;
    int arr[6]={2,3,8,9,5,1};
    cout<<"before reversed array"<<endl;
    for(int x:arr)
    {
        cout<<" "<<x;
    }
    cout<<endl;
    cout<<"after reversed array"<<endl;
    reverse(arr,6);
    return 0;
}
