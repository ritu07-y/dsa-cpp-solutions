//pass by address
#include<iostream>
using namespace std;

void swap(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
         
}

 int main()
 {
    int x=5;
    int y=10;
 
    cout<<"before swpping";
    cout<<"x="<<x<<",";
    cout<<"y="<<y;

    swap(&x,&y);
    cout<<"after swpping";
    cout<<"x="<<x<<",";
    cout<<"y="<<y;
    return 0;
 }

    

     
 