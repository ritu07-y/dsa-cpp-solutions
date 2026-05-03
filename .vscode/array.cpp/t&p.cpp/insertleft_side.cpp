//insert the elemet at the 0th index
#include<iostream>
#include<stack>
using namespace std;
int main()
{
    int arr[]={10,20,30,40,50};
    int n=sizeof(arr)/sizeof(int);
    stack<int>st;
   for(int x:arr)
   {
     st.push(x);
     
   }
    cout<<"The top element is:"<<st.top()<<endl;
    //print all element and pop
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
   return 0;

}