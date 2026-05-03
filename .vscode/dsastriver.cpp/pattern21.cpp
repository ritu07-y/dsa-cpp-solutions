//program 19
#include<iostream>
using namespace std;
void print19(int n)
{
    for(int i=0;i<=n;i++)
    {
        //stars
        for(int j=5;j>i;j--)
        {
            cout<<"*";
        }
        for(int j=0;j<2*i;j++)
        {
            cout<<" ";

        }
        for(int j=5;j>i;j--)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}
void print20(int n)
{
    for(int i=1;i<=n;i++)
    {
        //stars
        for(int j=1;j<=i;j++)
        {
            cout<<"*";

        }
        //space
        for(int j=0;j<2*(n-1);j++)
        {
            cout<<" ";
        }
           for(int j=1;j<=i;j++)
        {
            cout<<"*";

        }
        cout<<endl;
        

    }

}
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        print19(n);
        print20(n);
        return 0;
    }
}