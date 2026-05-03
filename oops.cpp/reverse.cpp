#include<iostream>
using namespace std;
int reverse(int n)
{
    int rev_num=0,rev;
    while(n>0){
    rev=n%10;
    rev_num=rev_num*10+rev;
    n=n/10;
    }
    return rev_num;

}
int main()
{
    int n=132;
    //cout<<"enter the number:"<<endl;
    //cin>>n;
    cout<<reverse(n);
    return 0;
}