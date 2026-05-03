#include<iostream>
using namespace std;
void prime(int n)
{int count=0;
  //  if(n<=1)
//{
  //  cout<<"Not prime number:"<<endl;

//}
  // else{
   for(int i=10;i<=20;i++)

   {
    if(n%i==0)
    {
        //cout<<"not prime:"<<endl;
        count++;
    }
   }
   if(count>2)
   {
    cout<<"not  prime number"<<endl;
   }else{
    cout<<"prime no."<<endl;
   }

}

int main()
{
    int n;
    cout<<"enter the no."<<endl;
    cin>>n;
    prime(n);
    return 0;
}