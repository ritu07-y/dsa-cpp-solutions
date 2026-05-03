#include<iostream>
using namespace std;
 
int main()
{ 
    int a,b;
   cout<<"enter the no.";
    cin>>a>>b;
    cout<<"before swapping="<<a<<","<<b;
    int temp;
    temp=a;
    a=b;
    b=temp;
    //swap(a,b);
    
    cout<<"after swapping="<<a<<","<<b;
    return 0;
}