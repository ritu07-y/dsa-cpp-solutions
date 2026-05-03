#include<iostream>
using namespace std;
int main()
{
    int state=0,x=0,i;
    char input[50];
    cout<<"enter the no.";
    cin>>input;
    while(input[x]!='\0')
    {
        i=input[x];
        switch(state)
        {
            case 0:if(i=='0')
            {
                ;
            }
            else if(i=='1')
            {
                state=1;
            }
            else{
                cout<<"error in input";
            }
            break;
            case 1:if(i=='0')
            {
                state=0;
            }
            else if(i=='1')
            {
                state=2;
            }
            else{
                cout<<"error in input";
            }
            break;
            case 2:if(i=='0')
            {
                state=0;
            }
            else if(i=='1')
            {
                state=3;
            }
            else{
                cout<<"error in input";
            }
            break;
            case 3:if(i=='0' || i=='1')
            {
                state=3;
            }
            else
            {
                cout<<"error in input";
                
            }
            break;
            x=x+1;
        }
        if(state==3)
        {
            cout<<"string accepted";
        }
        else{
            cout<<"string is not accepted";
        }
        }
        return 0;
    }
