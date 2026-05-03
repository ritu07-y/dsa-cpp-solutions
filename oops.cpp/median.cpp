#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<double>v;
    int temp,len;
    cout<<"enter the element:";
    cin>>len;
    while(v.size()<len)
    {
        cin>>temp;
        v.push_back(temp);
    }
    sort(v.begin(),v.end());
    if(v.size()%2==0)
    {
        cout<<"median:"<<(v[v.size()/2-1]+v[v.size()/2])/2;
    }
    else{
        cout<<"median is:"<<(v[v.size()/2]);
    }
    return 0;
 
    }
  


