//armstrong number
//a positive integer of n digit no. of order n
#include<iostream>
using namespace std;
int Armstrong(int n)
{
    int sum=0;
    int temp=n;
    while(n>0){

      int rev=n%10;
      sum=sum+(rev*rev*rev);
      n=n/10;
      
      }
      return sum;
    }

    int main()
    {
       // int n=153;
       int n;
       cout<<"enter the no."<<endl;
       cin>>n;
        int temp=n;
        int arms=Armstrong(n);
        if(temp==arms)
        {
            cout<<"given no.is armstong:"<<endl;
        }
        else{
            cout<<"given no. is not armsstrong:"<<endl;
        }
        return 0;


    }