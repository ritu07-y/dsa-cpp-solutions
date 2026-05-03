#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
double calculateMedian(vector<double>v)
{
    sort(v.begin(),v.end());
   // cout<<v.sort()<<endl;
    if(v.size()%2==0)
    {
        return (v[v.size()/2-1]+v[v.size()/2])/2.0;
    }else{
        return (v[v.size()/2]);
    }
}
int main()
{
    vector<double>v={1,2,5,8,3,9};
    vector<double> sortedV=v;
    sort(sortedV.begin(),sortedV.end());
    for(double num:sortedV)
    {
        cout<<num;
    }
    cout<<"\n";
    double median=calculateMedian(v);
    cout<<"the median is:"<<median;
    return 0;

}