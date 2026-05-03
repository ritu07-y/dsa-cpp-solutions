//program 16
#include<iostream>
using namespace std;
//void print16(int n)
void print17(int n)
{
    for(int i=0;i<n;i++)
    {
        char ch='A'+i;
        for(int j=0;j<=i;j++)
        {
            cout<<ch<<" ";
        }
        cout<<endl;

    }
}
/*{
    char alpha='A';
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<alpha;
            
          
        }
        cout<<endl;
         alpha+=1;
          
    }
}*/
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        print17(n);
        return 0;
    }
}