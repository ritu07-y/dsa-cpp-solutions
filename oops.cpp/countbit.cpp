#include<iostream>
using namespace std;
int countingsets(int n)
{
    int count=0;
    while(n)
    {
        n&=(n-1);
        count++;
    }
    return count;
}
int main()
{
    int n=103;
    cout<<"the value is:"<<countingsets(n);
    return 0;

}