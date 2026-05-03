// C++ program to Display the Sum of the digits of a given Number
#include<iostream>
using namespace std;
int main()
{
    int val,num,sum=0;
    cout<<"enter the number:"<<endl;
    cin>>val;
    num=val;
    while(num!=0)
    {
        sum=sum+num%10;  // Add last digit to sum
        num = num/10;        // Remove last digit
}
       
    
    cout<<"The sum of the digit of"<<val<<"is"<<sum;

return 0;
}