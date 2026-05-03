//reverse an element using stack
#include<iostream>
#include<stack>
using namespace std;
void reverse(int arr[],int size)
{
    stack<int>st;
    //// Push all elements into the stack
    for(int i=0;i<size;i++)
    {
        st.push(arr[i]);
    }
    //// Pop elements back into the array (in reverse order)
    for(int i=0;i<size;i++)
    
    {
        arr[i]=st.top();
        st.pop();
    }
}
int main()
{
    int arr[]={10,20,30,40};
    reverse(arr,4);
    for(int x:arr)
    {
        cout<<x<<" ";
            }
    return 0;

}
