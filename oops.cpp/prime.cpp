#include<iostream>
using namespace std;
int main()
{
    int count ,N;
    cout<<"enter the number:"<<endl;
    cin>>N;
    if(N<=1)
    {
        cout<<"not prime:"<<endl;
    }
    else{
    for(int i=2;i<=N;i++)

    {
        if(N%i==0)
        {
           
            count++;
        }
        
    }
        if(count>2)
        {
            cout<<N<<"false"<<endl;
        }
        else{
            cout<<N<<"true"<<endl;
        }
    
    }
        
    
    return 0;

}